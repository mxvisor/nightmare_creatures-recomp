/*
 *  NC Win32 import shim - generated from the original NC.EXE import table.
 *  Generated: 2026-10-15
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
uint32_t CCALL DirectDrawCreate_c(uint32_t a0, uint32_t a1, uint32_t a2);
uint32_t CCALL DirectDrawEnumerateA_c(uint32_t a0, uint32_t a1);
uint32_t CCALL DirectSoundCreate_c(uint32_t a0, uint32_t a1, uint32_t a2);
uint32_t CCALL GetCurrentProcess_c(uint32_t a0);
uint32_t CCALL WaitForSingleObject_c(uint32_t a0, uint32_t a1);
uint32_t CCALL GetProfileStringA_c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4);
uint32_t CCALL SetThreadPriority_c(uint32_t a0, uint32_t a1);
uint32_t CCALL SetPriorityClass_c(uint32_t a0, uint32_t a1);
uint32_t CCALL CreateThread_c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5);
uint32_t CCALL CreateSemaphoreA_c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3);
uint32_t CCALL GetThreadPriority_c(uint32_t a0);
uint32_t CCALL GetCurrentThread_c(uint32_t a0);
uint32_t CCALL SuspendThread_c(uint32_t a0);
uint32_t CCALL ReleaseSemaphore_c(uint32_t a0, uint32_t a1, uint32_t a2);
uint32_t CCALL MapViewOfFile_c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4);
uint32_t CCALL CreateFileMappingA_c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5);
uint32_t CCALL CreateFileA_c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6);
uint32_t CCALL LocalAlloc_c(uint32_t a0, uint32_t a1);
uint32_t CCALL LocalFree_c(uint32_t a0);
uint32_t CCALL CloseHandle_c(uint32_t a0);
uint32_t CCALL UnmapViewOfFile_c(uint32_t a0);
uint32_t CCALL GetCurrentDirectoryA_c(uint32_t a0, uint32_t a1);
uint32_t CCALL GetVolumeInformationA_c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7);
uint32_t CCALL GetPriorityClass_c(uint32_t a0);
uint32_t CCALL GetDriveTypeA_c(uint32_t a0);
uint32_t CCALL GetSystemDirectoryA_c(uint32_t a0, uint32_t a1);
uint32_t CCALL GetSystemDefaultLangID_c(uint32_t a0);
uint32_t CCALL GlobalFree_c(uint32_t a0);
uint32_t CCALL GlobalLock_c(uint32_t a0);
uint32_t CCALL GlobalAlloc_c(uint32_t a0, uint32_t a1);
uint32_t CCALL GlobalUnlock_c(uint32_t a0);
uint32_t CCALL GlobalReAlloc_c(uint32_t a0, uint32_t a1, uint32_t a2);
uint32_t CCALL GlobalFlags_c(uint32_t a0);
uint32_t CCALL GlobalSize_c(uint32_t a0);
uint32_t CCALL GlobalMemoryStatus_c(uint32_t a0);
uint32_t CCALL GlobalCompact_c(uint32_t a0);
uint32_t CCALL lstrcpyA_c(uint32_t a0, uint32_t a1);
uint32_t CCALL GetTickCount_c(uint32_t a0);
uint32_t CCALL FreeLibrary_c(uint32_t a0);
uint32_t CCALL GetProcAddress_c(uint32_t a0, uint32_t a1);
uint32_t CCALL LoadLibraryA_c(uint32_t a0);
uint32_t CCALL ReadProcessMemory_c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4);
uint32_t CCALL OutputDebugStringA_c(uint32_t a0);
uint32_t CCALL GetVersionExA_c(uint32_t a0);
uint32_t CCALL ExitProcess_c(uint32_t a0);
uint32_t CCALL TerminateProcess_c(uint32_t a0, uint32_t a1);
uint32_t CCALL GetLogicalDriveStringsA_c(uint32_t a0, uint32_t a1);
uint32_t CCALL FindResourceA_c(uint32_t a0, uint32_t a1, uint32_t a2);
uint32_t CCALL GetCommandLineA_c(void);
uint32_t CCALL GetVersion_c(void);
uint32_t CCALL HeapAlloc_c(uint32_t a0, uint32_t a1, uint32_t a2);
uint32_t CCALL HeapSize_c(uint32_t a0, uint32_t a1, uint32_t a2);
uint32_t CCALL HeapFree_c(uint32_t a0, uint32_t a1, uint32_t a2);
uint32_t CCALL LoadResource_c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6);
uint32_t CCALL ResumeThread_c(uint32_t a0);
uint32_t CCALL FileTimeToSystemTime_c(uint32_t a0, uint32_t a1);
uint32_t CCALL FileTimeToLocalFileTime_c(uint32_t a0, uint32_t a1);
uint32_t CCALL FindFirstFileA_c(uint32_t a0, uint32_t a1);
uint32_t CCALL GetFileType_c(uint32_t a0);
uint32_t CCALL DeleteFileA_c(uint32_t a0);
uint32_t CCALL MoveFileA_c(uint32_t a0, uint32_t a1);
uint32_t CCALL SetEnvironmentVariableA_c(uint32_t a0, uint32_t a1);
uint32_t CCALL SetCurrentDirectoryA_c(uint32_t a0);
uint32_t CCALL GetTimeZoneInformation_c(uint32_t a0);
uint32_t CCALL GetSystemTime_c(uint32_t a0);
uint32_t CCALL GetLocalTime_c(uint32_t a0);
uint32_t CCALL HeapReAlloc_c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3);
uint32_t CCALL UnhandledExceptionFilter_c(uint32_t a0);
uint32_t CCALL FreeEnvironmentStringsA_c(uint32_t a0);
uint32_t CCALL MultiByteToWideChar_c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5);
uint32_t CCALL FreeEnvironmentStringsW_c(uint32_t a0);
uint32_t CCALL FreeResource_c(uint32_t a0);
uint32_t CCALL GetEnvironmentStringsW_c(void);
uint32_t CCALL WideCharToMultiByte_c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7);
uint32_t CCALL GetCPInfo_c(uint32_t a0, uint32_t a1);
uint32_t CCALL GetACP_c(void);
uint32_t CCALL GetOEMCP_c(void);
uint32_t CCALL SetHandleCount_c(uint32_t a0);
uint32_t CCALL GetStdHandle_c(uint32_t a0);
uint32_t CCALL HeapDestroy_c(uint32_t a0);
uint32_t CCALL HeapCreate_c(uint32_t a0, uint32_t a1, uint32_t a2);
uint32_t CCALL VirtualFree_c(uint32_t a0, uint32_t a1, uint32_t a2);
uint32_t CCALL WriteFile_c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4);
uint32_t CCALL VirtualAlloc_c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3);
uint32_t CCALL GetStringTypeA_c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4);
uint32_t CCALL GetStringTypeW_c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3);
uint32_t CCALL LCMapStringA_c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5);
uint32_t CCALL LCMapStringW_c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5);
uint32_t CCALL ReadFile_c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4);
uint32_t CCALL GetFullPathNameA_c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3);
uint32_t CCALL SetEndOfFile_c(uint32_t a0);
uint32_t CCALL SetFilePointer_c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3);
uint32_t CCALL SetStdHandle_c(uint32_t a0, uint32_t a1);
uint32_t CCALL RaiseException_c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3);
uint32_t CCALL FlushFileBuffers_c(uint32_t a0);
uint32_t CCALL GetFileAttributesA_c(uint32_t a0);
uint32_t CCALL GetCurrentProcessId_c(uint32_t a0);
uint32_t CCALL SetUnhandledExceptionFilter_c(uint32_t a0);
uint32_t CCALL IsBadReadPtr_c(uint32_t a0, uint32_t a1);
uint32_t CCALL IsBadWritePtr_c(uint32_t a0, uint32_t a1);
uint32_t CCALL IsBadCodePtr_c(uint32_t a0);
uint32_t CCALL CompareStringA_c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5);
uint32_t CCALL CompareStringW_c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5);
uint32_t CCALL SetConsoleCtrlHandler_c(uint32_t a0, uint32_t a1);
uint32_t CCALL Sleep_c(uint32_t a0);
uint32_t CCALL GetModuleFileNameA_c(uint32_t a0, uint32_t a1, uint32_t a2);
uint32_t CCALL GetLastError_c(void);
uint32_t CCALL RtlUnwind_c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3);
uint32_t CCALL LockResource_c(uint32_t a0);
uint32_t CCALL FindClose_c(uint32_t a0);
uint32_t CCALL GetModuleHandleA_c(uint32_t a0);
uint32_t CCALL GetStartupInfoA_c(uint32_t a0);
uint32_t CCALL GetEnvironmentStrings_c(void);
uint32_t CCALL ScreenToClient_c(uint32_t a0, uint32_t a1);
uint32_t CCALL RegisterWindowMessageA_c(uint32_t a0);
uint32_t CCALL GetSystemMetrics_c(uint32_t a0);
uint32_t CCALL GetDC_c(uint32_t a0);
uint32_t CCALL UpdateWindow_c(uint32_t a0);
uint32_t CCALL ShowWindow_c(uint32_t a0, uint32_t a1);
uint32_t CCALL CreateWindowExA_c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11);
uint32_t CCALL RegisterClassA_c(uint32_t a0);
uint32_t CCALL LoadCursorA_c(uint32_t a0, uint32_t a1);
uint32_t CCALL LoadIconA_c(uint32_t a0, uint32_t a1);
uint32_t CCALL TranslateMessage_c(uint32_t a0);
uint32_t CCALL DispatchMessageA_c(uint32_t a0);
uint32_t CCALL TranslateAcceleratorA_c(uint32_t a0, uint32_t a1, uint32_t a2);
uint32_t CCALL PeekMessageA_c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4);
uint32_t CCALL SetWindowPos_c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6);
uint32_t CCALL SetWindowLongA_c(uint32_t a0, uint32_t a1, uint32_t a2);
uint32_t CCALL SetWindowTextA_c(uint32_t a0, uint32_t a1);
uint32_t CCALL GetWindowTextA_c(uint32_t a0, uint32_t a1, uint32_t a2);
uint32_t CCALL GetClassNameA_c(uint32_t a0, uint32_t a1, uint32_t a2);
uint32_t CCALL EnumWindows_c(uint32_t a0, uint32_t a1);
uint32_t CCALL KillTimer_c(uint32_t a0, uint32_t a1);
uint32_t CCALL SetTimer_c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3);
uint32_t CCALL GetAsyncKeyState_c(uint32_t a0, uint32_t a1, uint32_t a2);
uint32_t CCALL ShowCursor_c(uint32_t a0);
uint32_t CCALL GetCursorPos_c(uint32_t a0);
uint32_t CCALL SetCursorPos_c(uint32_t a0, uint32_t a1);
uint32_t CCALL ClientToScreen_c(uint32_t a0, uint32_t a1);
uint32_t CCALL GetKeyboardState_c(uint32_t a0);
uint32_t CCALL DestroyAcceleratorTable_c(uint32_t a0);
uint32_t CCALL MessageBeep_c(uint32_t a0);
uint32_t CCALL CharToOemA_c(uint32_t a0, uint32_t a1);
uint32_t CCALL CreateAcceleratorTableA_c(uint32_t a0, uint32_t a1);
uint32_t CCALL ReleaseDC_c(uint32_t a0, uint32_t a1);
uint32_t CCALL PostQuitMessage_c(uint32_t a0);
uint32_t CCALL DefWindowProcA_c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3);
uint32_t CCALL InvalidateRgn_c(uint32_t a0, uint32_t a1, uint32_t a2);
uint32_t CCALL ValidateRgn_c(uint32_t a0, uint32_t a1);
uint32_t CCALL GetUpdateRgn_c(uint32_t a0, uint32_t a1, uint32_t a2);
uint32_t CCALL GetUpdateRect_c(uint32_t a0, uint32_t a1, uint32_t a2);
uint32_t CCALL MessageBoxA_c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3);
uint32_t CCALL GetRegionData_c(uint32_t a0, uint32_t a1, uint32_t a2);
uint32_t CCALL GetSystemPaletteEntries_c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3);
uint32_t CCALL GetDeviceCaps_c(uint32_t a0, uint32_t a1);
uint32_t CCALL DeleteObject_c(uint32_t a0);
uint32_t CCALL CreateRectRgn_c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3);
uint32_t CCALL RegEnumKeyA_c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3);
uint32_t CCALL RegQueryValueExA_c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5);
uint32_t CCALL RegSetValueExA_c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5);
uint32_t CCALL RegDeleteKeyA_c(uint32_t a0, uint32_t a1);
uint32_t CCALL RegFlushKey_c(uint32_t a0);
uint32_t CCALL RegCloseKey_c(uint32_t a0);
uint32_t CCALL RegCreateKeyA_c(uint32_t a0, uint32_t a1, uint32_t a2);
uint32_t CCALL RegOpenKeyExA_c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif

#endif
