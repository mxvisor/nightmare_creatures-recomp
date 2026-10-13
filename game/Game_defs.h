#ifndef GAME_DEFS_H
#define GAME_DEFS_H

#include <stdint.h>
#include <SDL.h>

/* Platform-specific calling convention macros */
#if defined(__GNUC__) || defined(__clang__)
# define NORETURN __attribute__((noreturn))
# define CCALL
#else /* MSVC */
# define NORETURN __declspec(noreturn)
# define CCALL __cdecl
#endif

/* Basic types */
typedef signed char INT8;
typedef unsigned char UINT8;
typedef signed short INT16;
typedef unsigned short UINT16;
typedef signed int INT32;
typedef unsigned int UINT32;
typedef signed long long INT64;
typedef unsigned long long UINT64;

typedef int BOOL;
#define FALSE 0
#define TRUE 1

/* Windows API compatibility */
typedef void* HWND;
typedef void* HINSTANCE;
typedef void* HMENU;
typedef unsigned long DWORD;
typedef int LONG;
typedef unsigned short WORD;
typedef float FLOAT;

/* Common macros */
#define MAX_PATH 260
#define PTR32(type) type*

#endif