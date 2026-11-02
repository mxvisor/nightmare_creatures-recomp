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
 * nor its WinApi-process.c provide, and the game's start. */

#include "WinApi-game.h"
#include "WinApi.h"
#include "Game_runtime.h"
#include "WinApi-d3d.h"
#include "WinApi-registry.h"

#include <stdint.h>
#include <stdio.h>

/* What the installed game finds in the registry (HKLM\SOFTWARE\<publisher>\Nightmare Creatures):
 * the 3D settings its setup wrote.  EnableHAL decides if the game offers the Direct3D renderer
 * (the command line -PC and -D3D choose among the renderers it offers).  The publisher is
 * Kalisto in the original and Activision in the later builds. */
static void Game_RegistryInit(void)
{
    static const char *const keys[] = {
        "HKLM\\SOFTWARE\\Kalisto\\Nightmare Creatures\\HAL",
        "HKLM\\SOFTWARE\\Activision\\Nightmare Creatures\\HAL"
    };
    unsigned i;

    for (i = 0; i < sizeof(keys) / sizeof(keys[0]); i++)
    {
        /* EnableHAL=1 if Direct3D is enabled, else 0 */
        int d3d_enabled = Winapi_Direct3DEnabled();
        Winapi_RegistrySetDword(keys[i], "EnableHAL", d3d_enabled ? 1 : 0);
        Winapi_RegistrySetDword(keys[i], "ZBuffer", 1);
        Winapi_RegistrySetDword(keys[i], "Animations", 1);
    }
}


void Game_WinStart(void)
{
    fprintf(stderr, "Game_RuntimeInit complete, data_root='%s'\n", Game_DataRoot());
    if (Winapi_Direct3DEnabled())
        fprintf(stderr, "Renderer: Direct3D (%s)\n", Winapi_Direct3DGL() ? "OpenGL" : "software");
    else
        fprintf(stderr, "Renderer: DirectDraw (software)\n");

    Game_RegistryInit();
}

/* V15 additional import — stub (SDK provides DestroyWindow_c, CreateDirectoryA_c etc.) */

#ifdef __cplusplus
extern "C" {
#endif

uint32_t CCALL CreateDialogParamA_c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4) {
    (void)a0; (void)a1; (void)a2; (void)a3; (void)a4;
    fprintf(stderr, "CreateDialogParamA stub\n");
    return 0;
}

#ifdef __cplusplus
}
#endif
