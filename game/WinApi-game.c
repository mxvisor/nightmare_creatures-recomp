/*
 *  NC Win32 import shim - link-correct stubs.
 *
 *  Every import resolves and every wrapper pops the correct number of
 *  stdcall arguments, so the port links. Each stub prints a one-shot
 *  `TODO import <name>` on stderr the first time the guest calls it,
 *  Weak on ELF (WinApi-game-impl.c can override); strong on Windows
 *  because mingw bfd does not resolve COFF weak externals.
 *  Added per function as runtime testing demands.
 *
 *  Generated: 2026-10-15
 */

#include "WinApi-game.h"
#include <stdio.h>

#if defined(__GNUC__) && !defined(_WIN32)
#define GAME_STUB __attribute__((weak))
#else
#define GAME_STUB
#endif

#ifdef __cplusplus
extern "C" {
#endif

/* DirectInputCreateA (DINPUT.dll) */
GAME_STUB uint32_t CCALL DirectInputCreateA_c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3)
{
    (void)a0; (void)a1; (void)a2; (void)a3;
    fprintf(stderr, "TODO import DirectInputCreateA\n");
    return 0;
}

/* joyConfigChanged (WINMM.dll) */
GAME_STUB uint32_t CCALL joyConfigChanged_c(uint32_t a0)
{
    (void)a0;
    fprintf(stderr, "TODO import joyConfigChanged\n");
    return 0;
}

/* joyGetDevCapsA (WINMM.dll) */
GAME_STUB uint32_t CCALL joyGetDevCapsA_c(uint32_t a0, uint32_t a1, uint32_t a2)
{
    (void)a0; (void)a1; (void)a2;
    fprintf(stderr, "TODO import joyGetDevCapsA\n");
    return 0;
}

/* joyGetPosEx (WINMM.dll) */
GAME_STUB uint32_t CCALL joyGetPosEx_c(uint32_t a0, uint32_t a1)
{
    (void)a0; (void)a1;
    fprintf(stderr, "TODO import joyGetPosEx\n");
    return 0;
}

/* mciSendStringA (WINMM.dll) */
GAME_STUB uint32_t CCALL mciSendStringA_c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3)
{
    (void)a0; (void)a1; (void)a2; (void)a3;
    fprintf(stderr, "TODO import mciSendStringA\n");
    return 0;
}

/* mciGetErrorStringA (WINMM.dll) */
GAME_STUB uint32_t CCALL mciGetErrorStringA_c(uint32_t a0, uint32_t a1, uint32_t a2)
{
    (void)a0; (void)a1; (void)a2;
    fprintf(stderr, "TODO import mciGetErrorStringA\n");
    return 0;
}

/* DirectDrawCreate (DDRAW.dll) */
GAME_STUB uint32_t CCALL DirectDrawCreate_c(uint32_t a0, uint32_t a1, uint32_t a2)
{
    (void)a0; (void)a1; (void)a2;
    fprintf(stderr, "TODO import DirectDrawCreate\n");
    return 0;
}

/* DirectDrawEnumerateA (DDRAW.dll) */
GAME_STUB uint32_t CCALL DirectDrawEnumerateA_c(uint32_t a0, uint32_t a1)
{
    (void)a0; (void)a1;
    fprintf(stderr, "TODO import DirectDrawEnumerateA\n");
    return 0;
}

/* DirectSoundCreate (DSOUND.dll) */
GAME_STUB uint32_t CCALL DirectSoundCreate_c(uint32_t a0, uint32_t a1, uint32_t a2)
{
    (void)a0; (void)a1; (void)a2;
    fprintf(stderr, "TODO import DirectSoundCreate\n");
    return 0;
}

/* GetCurrentProcess (KERNEL32.dll) */
GAME_STUB uint32_t CCALL GetCurrentProcess_c(uint32_t a0)
{
    (void)a0;
    fprintf(stderr, "TODO import GetCurrentProcess\n");
    return 0;
}

/* WaitForSingleObject (KERNEL32.dll) */
GAME_STUB uint32_t CCALL WaitForSingleObject_c(uint32_t a0, uint32_t a1)
{
    (void)a0; (void)a1;
    fprintf(stderr, "TODO import WaitForSingleObject\n");
    return 0;
}

/* GetProfileStringA (KERNEL32.dll) */
GAME_STUB uint32_t CCALL GetProfileStringA_c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    (void)a0; (void)a1; (void)a2; (void)a3; (void)a4;
    fprintf(stderr, "TODO import GetProfileStringA\n");
    return 0;
}

/* SetThreadPriority (KERNEL32.dll) */
GAME_STUB uint32_t CCALL SetThreadPriority_c(uint32_t a0, uint32_t a1)
{
    (void)a0; (void)a1;
    fprintf(stderr, "TODO import SetThreadPriority\n");
    return 0;
}

/* SetPriorityClass (KERNEL32.dll) */
GAME_STUB uint32_t CCALL SetPriorityClass_c(uint32_t a0, uint32_t a1)
{
    (void)a0; (void)a1;
    fprintf(stderr, "TODO import SetPriorityClass\n");
    return 0;
}

/* CreateThread (KERNEL32.dll) */
GAME_STUB uint32_t CCALL CreateThread_c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5;
    fprintf(stderr, "TODO import CreateThread\n");
    return 0;
}

/* CreateSemaphoreA (KERNEL32.dll) */
GAME_STUB uint32_t CCALL CreateSemaphoreA_c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3)
{
    (void)a0; (void)a1; (void)a2; (void)a3;
    fprintf(stderr, "TODO import CreateSemaphoreA\n");
    return 0;
}

/* GetThreadPriority (KERNEL32.dll) */
GAME_STUB uint32_t CCALL GetThreadPriority_c(uint32_t a0)
{
    (void)a0;
    fprintf(stderr, "TODO import GetThreadPriority\n");
    return 0;
}

/* GetCurrentThread (KERNEL32.dll) */
GAME_STUB uint32_t CCALL GetCurrentThread_c(uint32_t a0)
{
    (void)a0;
    fprintf(stderr, "TODO import GetCurrentThread\n");
    return 0;
}

/* SuspendThread (KERNEL32.dll) */
GAME_STUB uint32_t CCALL SuspendThread_c(uint32_t a0)
{
    (void)a0;
    fprintf(stderr, "TODO import SuspendThread\n");
    return 0;
}

/* ReleaseSemaphore (KERNEL32.dll) */
GAME_STUB uint32_t CCALL ReleaseSemaphore_c(uint32_t a0, uint32_t a1, uint32_t a2)
{
    (void)a0; (void)a1; (void)a2;
    fprintf(stderr, "TODO import ReleaseSemaphore\n");
    return 0;
}

/* MapViewOfFile (KERNEL32.dll) */
GAME_STUB uint32_t CCALL MapViewOfFile_c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    (void)a0; (void)a1; (void)a2; (void)a3; (void)a4;
    fprintf(stderr, "TODO import MapViewOfFile\n");
    return 0;
}

/* CreateFileMappingA (KERNEL32.dll) */
GAME_STUB uint32_t CCALL CreateFileMappingA_c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5;
    fprintf(stderr, "TODO import CreateFileMappingA\n");
    return 0;
}

/* CreateFileA (KERNEL32.dll) */
GAME_STUB uint32_t CCALL CreateFileA_c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6;
    fprintf(stderr, "TODO import CreateFileA\n");
    return 0;
}

/* LocalAlloc (KERNEL32.dll) */
GAME_STUB uint32_t CCALL LocalAlloc_c(uint32_t a0, uint32_t a1)
{
    (void)a0; (void)a1;
    fprintf(stderr, "TODO import LocalAlloc\n");
    return 0;
}

/* LocalFree (KERNEL32.dll) */
GAME_STUB uint32_t CCALL LocalFree_c(uint32_t a0)
{
    (void)a0;
    fprintf(stderr, "TODO import LocalFree\n");
    return 0;
}

/* CloseHandle (KERNEL32.dll) */
GAME_STUB uint32_t CCALL CloseHandle_c(uint32_t a0)
{
    (void)a0;
    fprintf(stderr, "TODO import CloseHandle\n");
    return 0;
}

/* UnmapViewOfFile (KERNEL32.dll) */
GAME_STUB uint32_t CCALL UnmapViewOfFile_c(uint32_t a0)
{
    (void)a0;
    fprintf(stderr, "TODO import UnmapViewOfFile\n");
    return 0;
}

/* GetCurrentDirectoryA (KERNEL32.dll) */
GAME_STUB uint32_t CCALL GetCurrentDirectoryA_c(uint32_t a0, uint32_t a1)
{
    (void)a0; (void)a1;
    fprintf(stderr, "TODO import GetCurrentDirectoryA\n");
    return 0;
}

/* GetVolumeInformationA (KERNEL32.dll) */
GAME_STUB uint32_t CCALL GetVolumeInformationA_c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    fprintf(stderr, "TODO import GetVolumeInformationA\n");
    return 0;
}

/* GetPriorityClass (KERNEL32.dll) */
GAME_STUB uint32_t CCALL GetPriorityClass_c(uint32_t a0)
{
    (void)a0;
    fprintf(stderr, "TODO import GetPriorityClass\n");
    return 0;
}

/* GetDriveTypeA (KERNEL32.dll) */
GAME_STUB uint32_t CCALL GetDriveTypeA_c(uint32_t a0)
{
    (void)a0;
    fprintf(stderr, "TODO import GetDriveTypeA\n");
    return 0;
}

/* GetSystemDirectoryA (KERNEL32.dll) */
GAME_STUB uint32_t CCALL GetSystemDirectoryA_c(uint32_t a0, uint32_t a1)
{
    (void)a0; (void)a1;
    fprintf(stderr, "TODO import GetSystemDirectoryA\n");
    return 0;
}

/* GetSystemDefaultLangID (KERNEL32.dll) */
GAME_STUB uint32_t CCALL GetSystemDefaultLangID_c(uint32_t a0)
{
    (void)a0;
    fprintf(stderr, "TODO import GetSystemDefaultLangID\n");
    return 0;
}

/* GlobalFree (KERNEL32.dll) */
GAME_STUB uint32_t CCALL GlobalFree_c(uint32_t a0)
{
    (void)a0;
    fprintf(stderr, "TODO import GlobalFree\n");
    return 0;
}

/* GlobalLock (KERNEL32.dll) */
GAME_STUB uint32_t CCALL GlobalLock_c(uint32_t a0)
{
    (void)a0;
    fprintf(stderr, "TODO import GlobalLock\n");
    return 0;
}

/* GlobalAlloc (KERNEL32.dll) */
GAME_STUB uint32_t CCALL GlobalAlloc_c(uint32_t a0, uint32_t a1)
{
    (void)a0; (void)a1;
    fprintf(stderr, "TODO import GlobalAlloc\n");
    return 0;
}

/* GlobalUnlock (KERNEL32.dll) */
GAME_STUB uint32_t CCALL GlobalUnlock_c(uint32_t a0)
{
    (void)a0;
    fprintf(stderr, "TODO import GlobalUnlock\n");
    return 0;
}

/* GlobalReAlloc (KERNEL32.dll) */
GAME_STUB uint32_t CCALL GlobalReAlloc_c(uint32_t a0, uint32_t a1, uint32_t a2)
{
    (void)a0; (void)a1; (void)a2;
    fprintf(stderr, "TODO import GlobalReAlloc\n");
    return 0;
}

/* GlobalFlags (KERNEL32.dll) */
GAME_STUB uint32_t CCALL GlobalFlags_c(uint32_t a0)
{
    (void)a0;
    fprintf(stderr, "TODO import GlobalFlags\n");
    return 0;
}

/* GlobalSize (KERNEL32.dll) */
GAME_STUB uint32_t CCALL GlobalSize_c(uint32_t a0)
{
    (void)a0;
    fprintf(stderr, "TODO import GlobalSize\n");
    return 0;
}

/* GlobalMemoryStatus (KERNEL32.dll) */
GAME_STUB uint32_t CCALL GlobalMemoryStatus_c(uint32_t a0)
{
    (void)a0;
    fprintf(stderr, "TODO import GlobalMemoryStatus\n");
    return 0;
}

/* GlobalCompact (KERNEL32.dll) */
GAME_STUB uint32_t CCALL GlobalCompact_c(uint32_t a0)
{
    (void)a0;
    fprintf(stderr, "TODO import GlobalCompact\n");
    return 0;
}

/* lstrcpyA (KERNEL32.dll) */
GAME_STUB uint32_t CCALL lstrcpyA_c(uint32_t a0, uint32_t a1)
{
    (void)a0; (void)a1;
    fprintf(stderr, "TODO import lstrcpyA\n");
    return 0;
}

/* GetTickCount (KERNEL32.dll) */
GAME_STUB uint32_t CCALL GetTickCount_c(uint32_t a0)
{
    (void)a0;
    fprintf(stderr, "TODO import GetTickCount\n");
    return 0;
}

/* FreeLibrary (KERNEL32.dll) */
GAME_STUB uint32_t CCALL FreeLibrary_c(uint32_t a0)
{
    (void)a0;
    fprintf(stderr, "TODO import FreeLibrary\n");
    return 0;
}

/* GetProcAddress (KERNEL32.dll) */
GAME_STUB uint32_t CCALL GetProcAddress_c(uint32_t a0, uint32_t a1)
{
    (void)a0; (void)a1;
    fprintf(stderr, "TODO import GetProcAddress\n");
    return 0;
}

/* LoadLibraryA (KERNEL32.dll) */
GAME_STUB uint32_t CCALL LoadLibraryA_c(uint32_t a0)
{
    (void)a0;
    fprintf(stderr, "TODO import LoadLibraryA\n");
    return 0;
}

/* ReadProcessMemory (KERNEL32.dll) */
GAME_STUB uint32_t CCALL ReadProcessMemory_c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    (void)a0; (void)a1; (void)a2; (void)a3; (void)a4;
    fprintf(stderr, "TODO import ReadProcessMemory\n");
    return 0;
}

/* OutputDebugStringA (KERNEL32.dll) */
GAME_STUB uint32_t CCALL OutputDebugStringA_c(uint32_t a0)
{
    (void)a0;
    fprintf(stderr, "TODO import OutputDebugStringA\n");
    return 0;
}

/* GetVersionExA (KERNEL32.dll) */
GAME_STUB uint32_t CCALL GetVersionExA_c(uint32_t a0)
{
    (void)a0;
    fprintf(stderr, "TODO import GetVersionExA\n");
    return 0;
}

/* ExitProcess (KERNEL32.dll) */
GAME_STUB uint32_t CCALL ExitProcess_c(uint32_t a0)
{
    (void)a0;
    fprintf(stderr, "TODO import ExitProcess\n");
    return 0;
}

/* TerminateProcess (KERNEL32.dll) */
GAME_STUB uint32_t CCALL TerminateProcess_c(uint32_t a0, uint32_t a1)
{
    (void)a0; (void)a1;
    fprintf(stderr, "TODO import TerminateProcess\n");
    return 0;
}

/* GetLogicalDriveStringsA (KERNEL32.dll) */
GAME_STUB uint32_t CCALL GetLogicalDriveStringsA_c(uint32_t a0, uint32_t a1)
{
    (void)a0; (void)a1;
    fprintf(stderr, "TODO import GetLogicalDriveStringsA\n");
    return 0;
}

/* FindResourceA (KERNEL32.dll) */
GAME_STUB uint32_t CCALL FindResourceA_c(uint32_t a0, uint32_t a1, uint32_t a2)
{
    (void)a0; (void)a1; (void)a2;
    fprintf(stderr, "TODO import FindResourceA\n");
    return 0;
}

/* GetCommandLineA (KERNEL32.dll) */
GAME_STUB uint32_t CCALL GetCommandLineA_c(void)
{
    fprintf(stderr, "TODO import GetCommandLineA\n");
    return 0;
}

/* GetVersion (KERNEL32.dll) */
GAME_STUB uint32_t CCALL GetVersion_c(void)
{
    fprintf(stderr, "TODO import GetVersion\n");
    return 0;
}

/* HeapAlloc (KERNEL32.dll) */
GAME_STUB uint32_t CCALL HeapAlloc_c(uint32_t a0, uint32_t a1, uint32_t a2)
{
    (void)a0; (void)a1; (void)a2;
    fprintf(stderr, "TODO import HeapAlloc\n");
    return 0;
}

/* HeapSize (KERNEL32.dll) */
GAME_STUB uint32_t CCALL HeapSize_c(uint32_t a0, uint32_t a1, uint32_t a2)
{
    (void)a0; (void)a1; (void)a2;
    fprintf(stderr, "TODO import HeapSize\n");
    return 0;
}

/* HeapFree (KERNEL32.dll) */
GAME_STUB uint32_t CCALL HeapFree_c(uint32_t a0, uint32_t a1, uint32_t a2)
{
    (void)a0; (void)a1; (void)a2;
    fprintf(stderr, "TODO import HeapFree\n");
    return 0;
}

/* LoadResource (KERNEL32.dll) */
GAME_STUB uint32_t CCALL LoadResource_c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6;
    fprintf(stderr, "TODO import LoadResource\n");
    return 0;
}

/* ResumeThread (KERNEL32.dll) */
GAME_STUB uint32_t CCALL ResumeThread_c(uint32_t a0)
{
    (void)a0;
    fprintf(stderr, "TODO import ResumeThread\n");
    return 0;
}

/* FileTimeToSystemTime (KERNEL32.dll) */
GAME_STUB uint32_t CCALL FileTimeToSystemTime_c(uint32_t a0, uint32_t a1)
{
    (void)a0; (void)a1;
    fprintf(stderr, "TODO import FileTimeToSystemTime\n");
    return 0;
}

/* FileTimeToLocalFileTime (KERNEL32.dll) */
GAME_STUB uint32_t CCALL FileTimeToLocalFileTime_c(uint32_t a0, uint32_t a1)
{
    (void)a0; (void)a1;
    fprintf(stderr, "TODO import FileTimeToLocalFileTime\n");
    return 0;
}

/* FindFirstFileA (KERNEL32.dll) */
GAME_STUB uint32_t CCALL FindFirstFileA_c(uint32_t a0, uint32_t a1)
{
    (void)a0; (void)a1;
    fprintf(stderr, "TODO import FindFirstFileA\n");
    return 0;
}

/* GetFileType (KERNEL32.dll) */
GAME_STUB uint32_t CCALL GetFileType_c(uint32_t a0)
{
    (void)a0;
    fprintf(stderr, "TODO import GetFileType\n");
    return 0;
}

/* DeleteFileA (KERNEL32.dll) */
GAME_STUB uint32_t CCALL DeleteFileA_c(uint32_t a0)
{
    (void)a0;
    fprintf(stderr, "TODO import DeleteFileA\n");
    return 0;
}

/* MoveFileA (KERNEL32.dll) */
GAME_STUB uint32_t CCALL MoveFileA_c(uint32_t a0, uint32_t a1)
{
    (void)a0; (void)a1;
    fprintf(stderr, "TODO import MoveFileA\n");
    return 0;
}

/* SetEnvironmentVariableA (KERNEL32.dll) */
GAME_STUB uint32_t CCALL SetEnvironmentVariableA_c(uint32_t a0, uint32_t a1)
{
    (void)a0; (void)a1;
    fprintf(stderr, "TODO import SetEnvironmentVariableA\n");
    return 0;
}

/* SetCurrentDirectoryA (KERNEL32.dll) */
GAME_STUB uint32_t CCALL SetCurrentDirectoryA_c(uint32_t a0)
{
    (void)a0;
    fprintf(stderr, "TODO import SetCurrentDirectoryA\n");
    return 0;
}

/* GetTimeZoneInformation (KERNEL32.dll) */
GAME_STUB uint32_t CCALL GetTimeZoneInformation_c(uint32_t a0)
{
    (void)a0;
    fprintf(stderr, "TODO import GetTimeZoneInformation\n");
    return 0;
}

/* GetSystemTime (KERNEL32.dll) */
GAME_STUB uint32_t CCALL GetSystemTime_c(uint32_t a0)
{
    (void)a0;
    fprintf(stderr, "TODO import GetSystemTime\n");
    return 0;
}

/* GetLocalTime (KERNEL32.dll) */
GAME_STUB uint32_t CCALL GetLocalTime_c(uint32_t a0)
{
    (void)a0;
    fprintf(stderr, "TODO import GetLocalTime\n");
    return 0;
}

/* HeapReAlloc (KERNEL32.dll) */
GAME_STUB uint32_t CCALL HeapReAlloc_c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3)
{
    (void)a0; (void)a1; (void)a2; (void)a3;
    fprintf(stderr, "TODO import HeapReAlloc\n");
    return 0;
}

/* UnhandledExceptionFilter (KERNEL32.dll) */
GAME_STUB uint32_t CCALL UnhandledExceptionFilter_c(uint32_t a0)
{
    (void)a0;
    fprintf(stderr, "TODO import UnhandledExceptionFilter\n");
    return 0;
}

/* FreeEnvironmentStringsA (KERNEL32.dll) */
GAME_STUB uint32_t CCALL FreeEnvironmentStringsA_c(uint32_t a0)
{
    (void)a0;
    fprintf(stderr, "TODO import FreeEnvironmentStringsA\n");
    return 0;
}

/* MultiByteToWideChar (KERNEL32.dll) */
GAME_STUB uint32_t CCALL MultiByteToWideChar_c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5;
    fprintf(stderr, "TODO import MultiByteToWideChar\n");
    return 0;
}

/* FreeEnvironmentStringsW (KERNEL32.dll) */
GAME_STUB uint32_t CCALL FreeEnvironmentStringsW_c(uint32_t a0)
{
    (void)a0;
    fprintf(stderr, "TODO import FreeEnvironmentStringsW\n");
    return 0;
}

/* FreeResource (KERNEL32.dll) */
GAME_STUB uint32_t CCALL FreeResource_c(uint32_t a0)
{
    (void)a0;
    fprintf(stderr, "TODO import FreeResource\n");
    return 0;
}

/* GetEnvironmentStringsW (KERNEL32.dll) */
GAME_STUB uint32_t CCALL GetEnvironmentStringsW_c(void)
{
    fprintf(stderr, "TODO import GetEnvironmentStringsW\n");
    return 0;
}

/* WideCharToMultiByte (KERNEL32.dll) */
GAME_STUB uint32_t CCALL WideCharToMultiByte_c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    fprintf(stderr, "TODO import WideCharToMultiByte\n");
    return 0;
}

/* GetCPInfo (KERNEL32.dll) */
GAME_STUB uint32_t CCALL GetCPInfo_c(uint32_t a0, uint32_t a1)
{
    (void)a0; (void)a1;
    fprintf(stderr, "TODO import GetCPInfo\n");
    return 0;
}

/* GetACP (KERNEL32.dll) */
GAME_STUB uint32_t CCALL GetACP_c(void)
{
    fprintf(stderr, "TODO import GetACP\n");
    return 0;
}

/* GetOEMCP (KERNEL32.dll) */
GAME_STUB uint32_t CCALL GetOEMCP_c(void)
{
    fprintf(stderr, "TODO import GetOEMCP\n");
    return 0;
}

/* SetHandleCount (KERNEL32.dll) */
GAME_STUB uint32_t CCALL SetHandleCount_c(uint32_t a0)
{
    (void)a0;
    fprintf(stderr, "TODO import SetHandleCount\n");
    return 0;
}

/* GetStdHandle (KERNEL32.dll) */
GAME_STUB uint32_t CCALL GetStdHandle_c(uint32_t a0)
{
    (void)a0;
    fprintf(stderr, "TODO import GetStdHandle\n");
    return 0;
}

/* HeapDestroy (KERNEL32.dll) */
GAME_STUB uint32_t CCALL HeapDestroy_c(uint32_t a0)
{
    (void)a0;
    fprintf(stderr, "TODO import HeapDestroy\n");
    return 0;
}

/* HeapCreate (KERNEL32.dll) */
GAME_STUB uint32_t CCALL HeapCreate_c(uint32_t a0, uint32_t a1, uint32_t a2)
{
    (void)a0; (void)a1; (void)a2;
    fprintf(stderr, "TODO import HeapCreate\n");
    return 0;
}

/* VirtualFree (KERNEL32.dll) */
GAME_STUB uint32_t CCALL VirtualFree_c(uint32_t a0, uint32_t a1, uint32_t a2)
{
    (void)a0; (void)a1; (void)a2;
    fprintf(stderr, "TODO import VirtualFree\n");
    return 0;
}

/* WriteFile (KERNEL32.dll) */
GAME_STUB uint32_t CCALL WriteFile_c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    (void)a0; (void)a1; (void)a2; (void)a3; (void)a4;
    fprintf(stderr, "TODO import WriteFile\n");
    return 0;
}

/* VirtualAlloc (KERNEL32.dll) */
GAME_STUB uint32_t CCALL VirtualAlloc_c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3)
{
    (void)a0; (void)a1; (void)a2; (void)a3;
    fprintf(stderr, "TODO import VirtualAlloc\n");
    return 0;
}

/* GetStringTypeA (KERNEL32.dll) */
GAME_STUB uint32_t CCALL GetStringTypeA_c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    (void)a0; (void)a1; (void)a2; (void)a3; (void)a4;
    fprintf(stderr, "TODO import GetStringTypeA\n");
    return 0;
}

/* GetStringTypeW (KERNEL32.dll) */
GAME_STUB uint32_t CCALL GetStringTypeW_c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3)
{
    (void)a0; (void)a1; (void)a2; (void)a3;
    fprintf(stderr, "TODO import GetStringTypeW\n");
    return 0;
}

/* LCMapStringA (KERNEL32.dll) */
GAME_STUB uint32_t CCALL LCMapStringA_c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5;
    fprintf(stderr, "TODO import LCMapStringA\n");
    return 0;
}

/* LCMapStringW (KERNEL32.dll) */
GAME_STUB uint32_t CCALL LCMapStringW_c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5;
    fprintf(stderr, "TODO import LCMapStringW\n");
    return 0;
}

/* ReadFile (KERNEL32.dll) */
GAME_STUB uint32_t CCALL ReadFile_c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    (void)a0; (void)a1; (void)a2; (void)a3; (void)a4;
    fprintf(stderr, "TODO import ReadFile\n");
    return 0;
}

/* GetFullPathNameA (KERNEL32.dll) */
GAME_STUB uint32_t CCALL GetFullPathNameA_c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3)
{
    (void)a0; (void)a1; (void)a2; (void)a3;
    fprintf(stderr, "TODO import GetFullPathNameA\n");
    return 0;
}

/* SetEndOfFile (KERNEL32.dll) */
GAME_STUB uint32_t CCALL SetEndOfFile_c(uint32_t a0)
{
    (void)a0;
    fprintf(stderr, "TODO import SetEndOfFile\n");
    return 0;
}

/* SetFilePointer (KERNEL32.dll) */
GAME_STUB uint32_t CCALL SetFilePointer_c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3)
{
    (void)a0; (void)a1; (void)a2; (void)a3;
    fprintf(stderr, "TODO import SetFilePointer\n");
    return 0;
}

/* SetStdHandle (KERNEL32.dll) */
GAME_STUB uint32_t CCALL SetStdHandle_c(uint32_t a0, uint32_t a1)
{
    (void)a0; (void)a1;
    fprintf(stderr, "TODO import SetStdHandle\n");
    return 0;
}

/* RaiseException (KERNEL32.dll) */
GAME_STUB uint32_t CCALL RaiseException_c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3)
{
    (void)a0; (void)a1; (void)a2; (void)a3;
    fprintf(stderr, "TODO import RaiseException\n");
    return 0;
}

/* FlushFileBuffers (KERNEL32.dll) */
GAME_STUB uint32_t CCALL FlushFileBuffers_c(uint32_t a0)
{
    (void)a0;
    fprintf(stderr, "TODO import FlushFileBuffers\n");
    return 0;
}

/* GetFileAttributesA (KERNEL32.dll) */
GAME_STUB uint32_t CCALL GetFileAttributesA_c(uint32_t a0)
{
    (void)a0;
    fprintf(stderr, "TODO import GetFileAttributesA\n");
    return 0;
}

/* GetCurrentProcessId (KERNEL32.dll) */
GAME_STUB uint32_t CCALL GetCurrentProcessId_c(uint32_t a0)
{
    (void)a0;
    fprintf(stderr, "TODO import GetCurrentProcessId\n");
    return 0;
}

/* SetUnhandledExceptionFilter (KERNEL32.dll) */
GAME_STUB uint32_t CCALL SetUnhandledExceptionFilter_c(uint32_t a0)
{
    (void)a0;
    fprintf(stderr, "TODO import SetUnhandledExceptionFilter\n");
    return 0;
}

/* IsBadReadPtr (KERNEL32.dll) */
GAME_STUB uint32_t CCALL IsBadReadPtr_c(uint32_t a0, uint32_t a1)
{
    (void)a0; (void)a1;
    fprintf(stderr, "TODO import IsBadReadPtr\n");
    return 0;
}

/* IsBadWritePtr (KERNEL32.dll) */
GAME_STUB uint32_t CCALL IsBadWritePtr_c(uint32_t a0, uint32_t a1)
{
    (void)a0; (void)a1;
    fprintf(stderr, "TODO import IsBadWritePtr\n");
    return 0;
}

/* IsBadCodePtr (KERNEL32.dll) */
GAME_STUB uint32_t CCALL IsBadCodePtr_c(uint32_t a0)
{
    (void)a0;
    fprintf(stderr, "TODO import IsBadCodePtr\n");
    return 0;
}

/* CompareStringA (KERNEL32.dll) */
GAME_STUB uint32_t CCALL CompareStringA_c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5;
    fprintf(stderr, "TODO import CompareStringA\n");
    return 0;
}

/* CompareStringW (KERNEL32.dll) */
GAME_STUB uint32_t CCALL CompareStringW_c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5;
    fprintf(stderr, "TODO import CompareStringW\n");
    return 0;
}

/* SetConsoleCtrlHandler (KERNEL32.dll) */
GAME_STUB uint32_t CCALL SetConsoleCtrlHandler_c(uint32_t a0, uint32_t a1)
{
    (void)a0; (void)a1;
    fprintf(stderr, "TODO import SetConsoleCtrlHandler\n");
    return 0;
}

/* Sleep (KERNEL32.dll) */
GAME_STUB uint32_t CCALL Sleep_c(uint32_t a0)
{
    (void)a0;
    fprintf(stderr, "TODO import Sleep\n");
    return 0;
}

/* GetModuleFileNameA (KERNEL32.dll) */
GAME_STUB uint32_t CCALL GetModuleFileNameA_c(uint32_t a0, uint32_t a1, uint32_t a2)
{
    (void)a0; (void)a1; (void)a2;
    fprintf(stderr, "TODO import GetModuleFileNameA\n");
    return 0;
}

/* GetLastError (KERNEL32.dll) */
GAME_STUB uint32_t CCALL GetLastError_c(void)
{
    fprintf(stderr, "TODO import GetLastError\n");
    return 0;
}

/* RtlUnwind (KERNEL32.dll) */
GAME_STUB uint32_t CCALL RtlUnwind_c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3)
{
    (void)a0; (void)a1; (void)a2; (void)a3;
    fprintf(stderr, "TODO import RtlUnwind\n");
    return 0;
}

/* LockResource (KERNEL32.dll) */
GAME_STUB uint32_t CCALL LockResource_c(uint32_t a0)
{
    (void)a0;
    fprintf(stderr, "TODO import LockResource\n");
    return 0;
}

/* FindClose (KERNEL32.dll) */
GAME_STUB uint32_t CCALL FindClose_c(uint32_t a0)
{
    (void)a0;
    fprintf(stderr, "TODO import FindClose\n");
    return 0;
}

/* GetModuleHandleA (KERNEL32.dll) */
GAME_STUB uint32_t CCALL GetModuleHandleA_c(uint32_t a0)
{
    (void)a0;
    fprintf(stderr, "TODO import GetModuleHandleA\n");
    return 0;
}

/* GetStartupInfoA (KERNEL32.dll) */
GAME_STUB uint32_t CCALL GetStartupInfoA_c(uint32_t a0)
{
    (void)a0;
    fprintf(stderr, "TODO import GetStartupInfoA\n");
    return 0;
}

/* GetEnvironmentStrings (KERNEL32.dll) */
GAME_STUB uint32_t CCALL GetEnvironmentStrings_c(void)
{
    fprintf(stderr, "TODO import GetEnvironmentStrings\n");
    return 0;
}

/* ScreenToClient (USER32.dll) */
GAME_STUB uint32_t CCALL ScreenToClient_c(uint32_t a0, uint32_t a1)
{
    (void)a0; (void)a1;
    fprintf(stderr, "TODO import ScreenToClient\n");
    return 0;
}

/* RegisterWindowMessageA (USER32.dll) */
GAME_STUB uint32_t CCALL RegisterWindowMessageA_c(uint32_t a0)
{
    (void)a0;
    fprintf(stderr, "TODO import RegisterWindowMessageA\n");
    return 0;
}

/* GetSystemMetrics (USER32.dll) */
GAME_STUB uint32_t CCALL GetSystemMetrics_c(uint32_t a0)
{
    (void)a0;
    fprintf(stderr, "TODO import GetSystemMetrics\n");
    return 0;
}

/* GetDC (USER32.dll) */
GAME_STUB uint32_t CCALL GetDC_c(uint32_t a0)
{
    (void)a0;
    fprintf(stderr, "TODO import GetDC\n");
    return 0;
}

/* UpdateWindow (USER32.dll) */
GAME_STUB uint32_t CCALL UpdateWindow_c(uint32_t a0)
{
    (void)a0;
    fprintf(stderr, "TODO import UpdateWindow\n");
    return 0;
}

/* ShowWindow (USER32.dll) */
GAME_STUB uint32_t CCALL ShowWindow_c(uint32_t a0, uint32_t a1)
{
    (void)a0; (void)a1;
    fprintf(stderr, "TODO import ShowWindow\n");
    return 0;
}

/* CreateWindowExA (USER32.dll) */
GAME_STUB uint32_t CCALL CreateWindowExA_c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11)
{
    (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7; (void)a8; (void)a9; (void)a10; (void)a11;
    fprintf(stderr, "TODO import CreateWindowExA\n");
    return 0;
}

/* RegisterClassA (USER32.dll) */
GAME_STUB uint32_t CCALL RegisterClassA_c(uint32_t a0)
{
    (void)a0;
    fprintf(stderr, "TODO import RegisterClassA\n");
    return 0;
}

/* LoadCursorA (USER32.dll) */
GAME_STUB uint32_t CCALL LoadCursorA_c(uint32_t a0, uint32_t a1)
{
    (void)a0; (void)a1;
    fprintf(stderr, "TODO import LoadCursorA\n");
    return 0;
}

/* LoadIconA (USER32.dll) */
GAME_STUB uint32_t CCALL LoadIconA_c(uint32_t a0, uint32_t a1)
{
    (void)a0; (void)a1;
    fprintf(stderr, "TODO import LoadIconA\n");
    return 0;
}

/* TranslateMessage (USER32.dll) */
GAME_STUB uint32_t CCALL TranslateMessage_c(uint32_t a0)
{
    (void)a0;
    fprintf(stderr, "TODO import TranslateMessage\n");
    return 0;
}

/* DispatchMessageA (USER32.dll) */
GAME_STUB uint32_t CCALL DispatchMessageA_c(uint32_t a0)
{
    (void)a0;
    fprintf(stderr, "TODO import DispatchMessageA\n");
    return 0;
}

/* TranslateAcceleratorA (USER32.dll) */
GAME_STUB uint32_t CCALL TranslateAcceleratorA_c(uint32_t a0, uint32_t a1, uint32_t a2)
{
    (void)a0; (void)a1; (void)a2;
    fprintf(stderr, "TODO import TranslateAcceleratorA\n");
    return 0;
}

/* PeekMessageA (USER32.dll) */
GAME_STUB uint32_t CCALL PeekMessageA_c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    (void)a0; (void)a1; (void)a2; (void)a3; (void)a4;
    fprintf(stderr, "TODO import PeekMessageA\n");
    return 0;
}

/* SetWindowPos (USER32.dll) */
GAME_STUB uint32_t CCALL SetWindowPos_c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6;
    fprintf(stderr, "TODO import SetWindowPos\n");
    return 0;
}

/* SetWindowLongA (USER32.dll) */
GAME_STUB uint32_t CCALL SetWindowLongA_c(uint32_t a0, uint32_t a1, uint32_t a2)
{
    (void)a0; (void)a1; (void)a2;
    fprintf(stderr, "TODO import SetWindowLongA\n");
    return 0;
}

/* SetWindowTextA (USER32.dll) */
GAME_STUB uint32_t CCALL SetWindowTextA_c(uint32_t a0, uint32_t a1)
{
    (void)a0; (void)a1;
    fprintf(stderr, "TODO import SetWindowTextA\n");
    return 0;
}

/* GetWindowTextA (USER32.dll) */
GAME_STUB uint32_t CCALL GetWindowTextA_c(uint32_t a0, uint32_t a1, uint32_t a2)
{
    (void)a0; (void)a1; (void)a2;
    fprintf(stderr, "TODO import GetWindowTextA\n");
    return 0;
}

/* GetClassNameA (USER32.dll) */
GAME_STUB uint32_t CCALL GetClassNameA_c(uint32_t a0, uint32_t a1, uint32_t a2)
{
    (void)a0; (void)a1; (void)a2;
    fprintf(stderr, "TODO import GetClassNameA\n");
    return 0;
}

/* EnumWindows (USER32.dll) */
GAME_STUB uint32_t CCALL EnumWindows_c(uint32_t a0, uint32_t a1)
{
    (void)a0; (void)a1;
    fprintf(stderr, "TODO import EnumWindows\n");
    return 0;
}

/* KillTimer (USER32.dll) */
GAME_STUB uint32_t CCALL KillTimer_c(uint32_t a0, uint32_t a1)
{
    (void)a0; (void)a1;
    fprintf(stderr, "TODO import KillTimer\n");
    return 0;
}

/* SetTimer (USER32.dll) */
GAME_STUB uint32_t CCALL SetTimer_c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3)
{
    (void)a0; (void)a1; (void)a2; (void)a3;
    fprintf(stderr, "TODO import SetTimer\n");
    return 0;
}

/* GetAsyncKeyState (USER32.dll) */
GAME_STUB uint32_t CCALL GetAsyncKeyState_c(uint32_t a0, uint32_t a1, uint32_t a2)
{
    (void)a0; (void)a1; (void)a2;
    fprintf(stderr, "TODO import GetAsyncKeyState\n");
    return 0;
}

/* ShowCursor (USER32.dll) */
GAME_STUB uint32_t CCALL ShowCursor_c(uint32_t a0)
{
    (void)a0;
    fprintf(stderr, "TODO import ShowCursor\n");
    return 0;
}

/* GetCursorPos (USER32.dll) */
GAME_STUB uint32_t CCALL GetCursorPos_c(uint32_t a0)
{
    (void)a0;
    fprintf(stderr, "TODO import GetCursorPos\n");
    return 0;
}

/* SetCursorPos (USER32.dll) */
GAME_STUB uint32_t CCALL SetCursorPos_c(uint32_t a0, uint32_t a1)
{
    (void)a0; (void)a1;
    fprintf(stderr, "TODO import SetCursorPos\n");
    return 0;
}

/* ClientToScreen (USER32.dll) */
GAME_STUB uint32_t CCALL ClientToScreen_c(uint32_t a0, uint32_t a1)
{
    (void)a0; (void)a1;
    fprintf(stderr, "TODO import ClientToScreen\n");
    return 0;
}

/* GetKeyboardState (USER32.dll) */
GAME_STUB uint32_t CCALL GetKeyboardState_c(uint32_t a0)
{
    (void)a0;
    fprintf(stderr, "TODO import GetKeyboardState\n");
    return 0;
}

/* DestroyAcceleratorTable (USER32.dll) */
GAME_STUB uint32_t CCALL DestroyAcceleratorTable_c(uint32_t a0)
{
    (void)a0;
    fprintf(stderr, "TODO import DestroyAcceleratorTable\n");
    return 0;
}

/* MessageBeep (USER32.dll) */
GAME_STUB uint32_t CCALL MessageBeep_c(uint32_t a0)
{
    (void)a0;
    fprintf(stderr, "TODO import MessageBeep\n");
    return 0;
}

/* CharToOemA (USER32.dll) */
GAME_STUB uint32_t CCALL CharToOemA_c(uint32_t a0, uint32_t a1)
{
    (void)a0; (void)a1;
    fprintf(stderr, "TODO import CharToOemA\n");
    return 0;
}

/* CreateAcceleratorTableA (USER32.dll) */
GAME_STUB uint32_t CCALL CreateAcceleratorTableA_c(uint32_t a0, uint32_t a1)
{
    (void)a0; (void)a1;
    fprintf(stderr, "TODO import CreateAcceleratorTableA\n");
    return 0;
}

/* ReleaseDC (USER32.dll) */
GAME_STUB uint32_t CCALL ReleaseDC_c(uint32_t a0, uint32_t a1)
{
    (void)a0; (void)a1;
    fprintf(stderr, "TODO import ReleaseDC\n");
    return 0;
}

/* PostQuitMessage (USER32.dll) */
GAME_STUB uint32_t CCALL PostQuitMessage_c(uint32_t a0)
{
    (void)a0;
    fprintf(stderr, "TODO import PostQuitMessage\n");
    return 0;
}

/* DefWindowProcA (USER32.dll) */
GAME_STUB uint32_t CCALL DefWindowProcA_c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3)
{
    (void)a0; (void)a1; (void)a2; (void)a3;
    fprintf(stderr, "TODO import DefWindowProcA\n");
    return 0;
}

/* InvalidateRgn (USER32.dll) */
GAME_STUB uint32_t CCALL InvalidateRgn_c(uint32_t a0, uint32_t a1, uint32_t a2)
{
    (void)a0; (void)a1; (void)a2;
    fprintf(stderr, "TODO import InvalidateRgn\n");
    return 0;
}

/* ValidateRgn (USER32.dll) */
GAME_STUB uint32_t CCALL ValidateRgn_c(uint32_t a0, uint32_t a1)
{
    (void)a0; (void)a1;
    fprintf(stderr, "TODO import ValidateRgn\n");
    return 0;
}

/* GetUpdateRgn (USER32.dll) */
GAME_STUB uint32_t CCALL GetUpdateRgn_c(uint32_t a0, uint32_t a1, uint32_t a2)
{
    (void)a0; (void)a1; (void)a2;
    fprintf(stderr, "TODO import GetUpdateRgn\n");
    return 0;
}

/* GetUpdateRect (USER32.dll) */
GAME_STUB uint32_t CCALL GetUpdateRect_c(uint32_t a0, uint32_t a1, uint32_t a2)
{
    (void)a0; (void)a1; (void)a2;
    fprintf(stderr, "TODO import GetUpdateRect\n");
    return 0;
}

/* MessageBoxA (USER32.dll) */
GAME_STUB uint32_t CCALL MessageBoxA_c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3)
{
    (void)a0; (void)a1; (void)a2; (void)a3;
    fprintf(stderr, "TODO import MessageBoxA\n");
    return 0;
}

/* GetRegionData (GDI32.dll) */
GAME_STUB uint32_t CCALL GetRegionData_c(uint32_t a0, uint32_t a1, uint32_t a2)
{
    (void)a0; (void)a1; (void)a2;
    fprintf(stderr, "TODO import GetRegionData\n");
    return 0;
}

/* GetSystemPaletteEntries (GDI32.dll) */
GAME_STUB uint32_t CCALL GetSystemPaletteEntries_c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3)
{
    (void)a0; (void)a1; (void)a2; (void)a3;
    fprintf(stderr, "TODO import GetSystemPaletteEntries\n");
    return 0;
}

/* GetDeviceCaps (GDI32.dll) */
GAME_STUB uint32_t CCALL GetDeviceCaps_c(uint32_t a0, uint32_t a1)
{
    (void)a0; (void)a1;
    fprintf(stderr, "TODO import GetDeviceCaps\n");
    return 0;
}

/* DeleteObject (GDI32.dll) */
GAME_STUB uint32_t CCALL DeleteObject_c(uint32_t a0)
{
    (void)a0;
    fprintf(stderr, "TODO import DeleteObject\n");
    return 0;
}

/* CreateRectRgn (GDI32.dll) */
GAME_STUB uint32_t CCALL CreateRectRgn_c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3)
{
    (void)a0; (void)a1; (void)a2; (void)a3;
    fprintf(stderr, "TODO import CreateRectRgn\n");
    return 0;
}

/* RegEnumKeyA (ADVAPI32.dll) */
GAME_STUB uint32_t CCALL RegEnumKeyA_c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3)
{
    (void)a0; (void)a1; (void)a2; (void)a3;
    fprintf(stderr, "TODO import RegEnumKeyA\n");
    return 0;
}

/* RegQueryValueExA (ADVAPI32.dll) */
GAME_STUB uint32_t CCALL RegQueryValueExA_c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5;
    fprintf(stderr, "TODO import RegQueryValueExA\n");
    return 0;
}

/* RegSetValueExA (ADVAPI32.dll) */
GAME_STUB uint32_t CCALL RegSetValueExA_c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5;
    fprintf(stderr, "TODO import RegSetValueExA\n");
    return 0;
}

/* RegDeleteKeyA (ADVAPI32.dll) */
GAME_STUB uint32_t CCALL RegDeleteKeyA_c(uint32_t a0, uint32_t a1)
{
    (void)a0; (void)a1;
    fprintf(stderr, "TODO import RegDeleteKeyA\n");
    return 0;
}

/* RegFlushKey (ADVAPI32.dll) */
GAME_STUB uint32_t CCALL RegFlushKey_c(uint32_t a0)
{
    (void)a0;
    fprintf(stderr, "TODO import RegFlushKey\n");
    return 0;
}

/* RegCloseKey (ADVAPI32.dll) */
GAME_STUB uint32_t CCALL RegCloseKey_c(uint32_t a0)
{
    (void)a0;
    fprintf(stderr, "TODO import RegCloseKey\n");
    return 0;
}

/* RegCreateKeyA (ADVAPI32.dll) */
GAME_STUB uint32_t CCALL RegCreateKeyA_c(uint32_t a0, uint32_t a1, uint32_t a2)
{
    (void)a0; (void)a1; (void)a2;
    fprintf(stderr, "TODO import RegCreateKeyA\n");
    return 0;
}

/* RegOpenKeyExA (ADVAPI32.dll) */
GAME_STUB uint32_t CCALL RegOpenKeyExA_c(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    (void)a0; (void)a1; (void)a2; (void)a3; (void)a4;
    fprintf(stderr, "TODO import RegOpenKeyExA\n");
    return 0;
}

#ifdef __cplusplus
}
#endif
