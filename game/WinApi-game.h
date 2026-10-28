/*
 *  Nightmare Creatures Win32 import shim - generated from the import table of NC.EXE
 *  by SR-SDK/tools/gen_import_shim.py. Generated: 2026-10-16
 */

#if !defined(_WINAPI_GAME_H_INCLUDED_)
#define _WINAPI_GAME_H_INCLUDED_

#include "platform.h"
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

uint32_t CCALL DirectInputCreateA_c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3);
uint32_t CCALL joyConfigChanged_c(uint32_t a0);
uint32_t CCALL joyGetDevCapsA_c(uint32_t a0, uint32_t a1, uint32_t a2);
uint32_t CCALL joyGetPosEx_c(uint32_t a0, uint32_t a1);
uint32_t CCALL mciSendStringA_c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3);
uint32_t CCALL mciGetErrorStringA_c(uint32_t a0, uint32_t a1, uint32_t a2);
uint32_t CCALL DirectDrawEnumerateA_c(uint32_t a0, uint32_t a1);
uint32_t CCALL WaitForSingleObject_c(uint32_t a0, uint32_t a1);
uint32_t CCALL GetProfileStringA_c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4);
uint32_t CCALL CreateThread_c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5);
uint32_t CCALL CreateSemaphoreA_c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3);
uint32_t CCALL GetThreadPriority_c(uint32_t a0);
uint32_t CCALL SuspendThread_c(uint32_t a0);
uint32_t CCALL ReleaseSemaphore_c(uint32_t a0, uint32_t a1, uint32_t a2);
uint32_t CCALL MapViewOfFile_c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4);
uint32_t CCALL CreateFileMappingA_c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5);
uint32_t CCALL LocalAlloc_c(uint32_t a0, uint32_t a1);
uint32_t CCALL UnmapViewOfFile_c(uint32_t a0);
uint32_t CCALL GetVolumeInformationA_c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7);
uint32_t CCALL GetPriorityClass_c(uint32_t a0);
uint32_t CCALL GetDriveTypeA_c(uint32_t a0);
uint32_t CCALL GetSystemDirectoryA_c(uint32_t a0, uint32_t a1);
uint32_t CCALL GetSystemDefaultLangID_c(void);
uint32_t CCALL GlobalLock_c(uint32_t a0);
uint32_t CCALL GlobalUnlock_c(uint32_t a0);
uint32_t CCALL GlobalReAlloc_c(uint32_t a0, uint32_t a1, uint32_t a2);
uint32_t CCALL GlobalFlags_c(uint32_t a0);
uint32_t CCALL GlobalCompact_c(uint32_t a0);
uint32_t CCALL GetTickCount_c(void);
uint32_t CCALL FreeLibrary_c(uint32_t a0);
uint32_t CCALL ReadProcessMemory_c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4);
uint32_t CCALL TerminateProcess_c(uint32_t a0, uint32_t a1);
uint32_t CCALL GetLogicalDriveStringsA_c(uint32_t a0, uint32_t a1);
uint32_t CCALL FindResourceA_c(uint32_t a0, uint32_t a1, uint32_t a2);
uint32_t CCALL LoadResource_c(uint32_t a0, uint32_t a1);
uint32_t CCALL ResumeThread_c(uint32_t a0);
uint32_t CCALL MoveFileA_c(uint32_t a0, uint32_t a1);
uint32_t CCALL SetEnvironmentVariableA_c(uint32_t a0, uint32_t a1);
uint32_t CCALL FreeResource_c(uint32_t a0);
uint32_t CCALL LCMapStringA_c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5);
uint32_t CCALL LCMapStringW_c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5);
uint32_t CCALL RaiseException_c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3);
uint32_t CCALL GetCurrentProcessId_c(void);
uint32_t CCALL CompareStringA_c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5);
uint32_t CCALL CompareStringW_c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5);
uint32_t CCALL SetConsoleCtrlHandler_c(uint32_t a0, uint32_t a1);
uint32_t CCALL RtlUnwind_c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3);
uint32_t CCALL LockResource_c(uint32_t a0);
uint32_t CCALL ScreenToClient_c(uint32_t a0, uint32_t a1);
uint32_t CCALL RegisterWindowMessageA_c(uint32_t a0);
uint32_t CCALL GetDC_c(uint32_t a0);
uint32_t CCALL TranslateAcceleratorA_c(uint32_t a0, uint32_t a1, uint32_t a2);
uint32_t CCALL SetWindowPos_c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6);
uint32_t CCALL SetWindowLongA_c(uint32_t a0, uint32_t a1, uint32_t a2);
uint32_t CCALL SetWindowTextA_c(uint32_t a0, uint32_t a1);
uint32_t CCALL GetWindowTextA_c(uint32_t a0, uint32_t a1, uint32_t a2);
uint32_t CCALL GetClassNameA_c(uint32_t a0, uint32_t a1, uint32_t a2);
uint32_t CCALL EnumWindows_c(uint32_t a0, uint32_t a1);
uint32_t CCALL KillTimer_c(uint32_t a0, uint32_t a1);
uint32_t CCALL SetTimer_c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3);
uint32_t CCALL ClientToScreen_c(uint32_t a0, uint32_t a1);
uint32_t CCALL DestroyAcceleratorTable_c(uint32_t a0);
uint32_t CCALL MessageBeep_c(uint32_t a0);
uint32_t CCALL CharToOemA_c(uint32_t a0, uint32_t a1);
uint32_t CCALL CreateAcceleratorTableA_c(uint32_t a0, uint32_t a1);
uint32_t CCALL ReleaseDC_c(uint32_t a0, uint32_t a1);
uint32_t CCALL InvalidateRgn_c(uint32_t a0, uint32_t a1, uint32_t a2);
uint32_t CCALL ValidateRgn_c(uint32_t a0, uint32_t a1);
uint32_t CCALL GetUpdateRgn_c(uint32_t a0, uint32_t a1, uint32_t a2);
uint32_t CCALL GetUpdateRect_c(uint32_t a0, uint32_t a1, uint32_t a2);
uint32_t CCALL GetRegionData_c(uint32_t a0, uint32_t a1, uint32_t a2);
uint32_t CCALL GetSystemPaletteEntries_c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3);
uint32_t CCALL GetDeviceCaps_c(uint32_t a0, uint32_t a1);
uint32_t CCALL CreateRectRgn_c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3);
uint32_t CCALL RegEnumKeyA_c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3);
uint32_t CCALL RegQueryValueExA_c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5);
uint32_t CCALL RegSetValueExA_c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5);
uint32_t CCALL RegDeleteKeyA_c(uint32_t a0, uint32_t a1);
uint32_t CCALL RegFlushKey_c(uint32_t a0);
uint32_t CCALL RegCloseKey_c(uint32_t a0);
uint32_t CCALL RegCreateKeyA_c(uint32_t a0, uint32_t a1, uint32_t a2);
uint32_t CCALL RegOpenKeyExA_c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4);

uint32_t CCALL CreateDialogParamA_c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif

#endif


