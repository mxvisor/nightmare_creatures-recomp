/**
 *
 *  Copyright (C) 2026 mxvisor
 *
 *  Permission is hereby granted, free of charge, to any person obtaining a copy of
 *  this software and associated documentation files (the "Software"), to deal in
 *  the Software without restriction, including without limitation the rights to
 *  use, copy, modify, merge, publish, distribute, sublicense, and/or sell copies
 *  of the Software, and to permit persons to whom the Software is furnished to do
 *  so, subject to the following conditions:
 *
 *  The above copyright notice and this permission notice shall be included in all
 *  copies or substantial portions of the Software.
 *
 *  THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND, EXPRESS OR
 *  IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES OF MERCHANTABILITY,
 *  FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT. IN NO EVENT SHALL THE
 *  AUTHORS OR COPYRIGHT HOLDERS BE LIABLE FOR ANY CLAIM, DAMAGES OR OTHER
 *  LIABILITY, WHETHER IN AN ACTION OF CONTRACT, TORT OR OTHERWISE, ARISING FROM,
 *  OUT OF OR IN CONNECTION WITH THE SOFTWARE OR THE USE OR OTHER DEALINGS IN THE
 *  SOFTWARE.
 *
 */

/* The Win32 imports of Nightmare Creatures that neither the SDK's winapi layer
 * nor its WinApi-process.c provide: the drives (C: and the CD on D:) and the
 * keyboard state.
 *
 * Guest pointers: the recompiled code stores 32-bit addresses (host value
 * minus pointer_offset).  Arguments arrive as raw uint32_t. */

#include "WinApi-game.h"
#include "WinApi.h"
#include "Game_memory.h"
#include "Game_cdrom.h"

#include <SDL.h>
#include <ctype.h>
#include <stdint.h>
#include <stdio.h>
#include <string.h>

#ifdef __cplusplus
extern "C" {
#endif

#if defined(PTROFS_64BIT)
/* pointer_offset: Game_memory.h */
#define GUEST_MEM(a) ((void *)(uintptr_t)((a) ? ((uint64_t)(a) + pointer_offset) : 0))
#else
#define GUEST_MEM(a) ((void *)(uintptr_t)(a))
#endif

/* ---------------------------------------------------------------- keyboard */

/* GetKeyboardState: 256 bytes, the high bit of the byte of a virtual key is
 * set while the key is down, the low bit of a toggle key while it is on.  The
 * game polls it to cancel a movie, so the bytes must never stay unwritten. */
uint32_t CCALL GetKeyboardState_c(uint32_t a0)
{
    uint8_t *state = (uint8_t *)GUEST_MEM(a0);
    const uint8_t *keys;
    SDL_Keymod mods = SDL_GetModState();
    int count = 0, sc;

    if (state == NULL) return 0;
    memset(state, 0, 256);
    keys = SDL_GetKeyboardState(&count);
    for (sc = 0; sc < count; sc++)
    {
        SDL_Keycode key;
        if (!keys[sc]) continue;
        key = SDL_GetKeyFromScancode((SDL_Scancode)sc);
        if (key >= 'a' && key <= 'z') state[key - 'a' + 'A'] = 0x80;
        else if (key >= '0' && key <= '9') state[key] = 0x80;
        else if (key == SDLK_SPACE) state[0x20] = 0x80;
        else if (key == SDLK_RETURN) state[0x0D] = 0x80;
        else if (key == SDLK_ESCAPE) state[0x1B] = 0x80;
        else if (key == SDLK_BACKSPACE) state[0x08] = 0x80;
        else if (key == SDLK_TAB) state[0x09] = 0x80;
        else if (key == SDLK_LEFT) state[0x25] = 0x80;
        else if (key == SDLK_UP) state[0x26] = 0x80;
        else if (key == SDLK_RIGHT) state[0x27] = 0x80;
        else if (key == SDLK_DOWN) state[0x28] = 0x80;
    }
    if (mods & KMOD_SHIFT) state[0x10] = 0x80;
    if (mods & KMOD_CTRL) state[0x11] = 0x80;
    if (mods & KMOD_ALT) state[0x12] = 0x80;
    if (mods & KMOD_CAPS) state[0x14] = 0x01;
    return 1;
}

/* ------------------------------------------------------------------ drives */

/* C: is the hard disk, D: the CD (the image or the copy of the disc that
 * SR-SDK's kernel32 serves as D:).  The game looks for itself on every
 * CD-ROM drive (CDROM1..5 -> the drives GetDriveTypeA calls DRIVE_CDROM). */

uint32_t CCALL GetLogicalDriveStringsA_c(uint32_t a0, uint32_t a1)
{
    static const char with_cd[] = "C:\\\0D:\\\0";
    static const char without_cd[] = "C:\\\0";
    const char *drives = Game_CdPresent() ? with_cd : without_cd;
    uint32_t length = Game_CdPresent() ? sizeof(with_cd) - 1 : sizeof(without_cd) - 1;

    /* the strings and the final empty one; without room: the size needed */
    if (a1 == 0 || a0 < length + 1) return length + 1;
    memcpy(GUEST_MEM(a1), drives, length + 1);
    return length;
}

uint32_t CCALL GetDriveTypeA_c(uint32_t a0)
{
    const char *root = (const char *)GUEST_MEM(a0);
    char drive;

    if (root == NULL) return 3; /* the current drive: DRIVE_FIXED */
    drive = (char)toupper((unsigned char)root[0]);
    if (root[0] == 0 || root[1] != ':') return 1; /* DRIVE_NO_ROOT_DIR */
    if (drive == 'C') return 3; /* DRIVE_FIXED */
    if (drive == 'D' && Game_CdPresent()) return 5; /* DRIVE_CDROM */
    return 1;
}

/* the volume label of the disc: the PVD's volume identifier of the image */
static void cd_volume_label(char *label, size_t size)
{
    uint8_t sector[GAME_CD_SECTOR_DATA];
    size_t length;

    snprintf(label, size, "NC_PC");
    if (Game_CdDiscDir()[0] != 0 || Game_CdReadSector(16, sector) != 0 ||
        memcmp(sector + 1, "CD001", 5) != 0)
    {
        return;
    }
    length = 32;
    while (length != 0 && sector[40 + length - 1] == ' ') length--;
    if (length >= size) length = size - 1;
    memcpy(label, sector + 40, length);
    label[length] = 0;
}

uint32_t CCALL GetVolumeInformationA_c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3,
                                       uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    const char *root = (const char *)GUEST_MEM(a0);
    char drive = root != NULL ? (char)toupper((unsigned char)root[0]) : 'C';
    char label[33];

    if (drive != 'C' && !(drive == 'D' && Game_CdPresent()))
    {
        Winapi_SetLastError(3); /* ERROR_PATH_NOT_FOUND */
        return 0;
    }
    if (drive == 'D') cd_volume_label(label, sizeof(label));
    else label[0] = 0;
    if (a1 != 0 && a2 != 0)
    {
        snprintf((char *)GUEST_MEM(a1), a2, "%s", label);
    }
    if (a3 != 0) *(uint32_t *)GUEST_MEM(a3) = drive == 'D' ? 0x0000CD01u : 0x12345678u;
    if (a4 != 0) *(uint32_t *)GUEST_MEM(a4) = drive == 'D' ? 110 : 255;
    if (a5 != 0) *(uint32_t *)GUEST_MEM(a5) = drive == 'D' ? 0x00000004u : 0x00000003u;
    if (a6 != 0 && a7 != 0)
    {
        snprintf((char *)GUEST_MEM(a6), a7, "%s", drive == 'D' ? "CDFS" : "FAT32");
    }
    return 1;
}

#ifdef __cplusplus
}
#endif
