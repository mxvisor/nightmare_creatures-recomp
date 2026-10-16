/*
 *  Nightmare Creatures Win32 import shim - link-correct stubs.
 *
 *  Every import resolves and every wrapper pops the right number of stdcall
 *  arguments, so the port links. Replace a stub by the real function.
 *
 *  Generated: 2026-10-16
 */

#include "WinApi-game.h"

#ifdef __cplusplus
extern "C" {
#endif

/* GetVolumeInformationA (KERNEL32.dll) */
uint32_t CCALL GetVolumeInformationA_c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    return 0;
}

/* GetDriveTypeA (KERNEL32.dll) */
uint32_t CCALL GetDriveTypeA_c(uint32_t a0)
{
    (void)a0;
    return 0;
}

/* GetLogicalDriveStringsA (KERNEL32.dll) */
uint32_t CCALL GetLogicalDriveStringsA_c(uint32_t a0, uint32_t a1)
{
    (void)a0; (void)a1;
    return 0;
}

#ifdef __cplusplus
}
#endif
