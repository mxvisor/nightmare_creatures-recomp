/* What SR-SDK's runtime asks of this game. */

#ifndef _GAME_HOOKS_H_INCLUDED_
#define _GAME_HOOKS_H_INCLUDED_

#include <stdint.h>

/* argv[0] of the guest's main: the original's file name */
#define GAME_MAIN_FILENAME "NC.EXE"

#define GAME_CONFIG_FILENAME "nightmare-creatures.cfg"
#define GAME_LOG_FILE "nightmare-creatures.log"

/* the game's name in the port's messages */
#define GAME_NAME "Nightmare Creatures"

/* the port's environment variables: GAME_ENV("DATA_DIR") is $NC_DATA_DIR */
#define GAME_ENV(name) "NC_" name

/* a directory the game reads from the CD (the movies; the install leaves it
 * there): the game directory holding it is also the disc (a portable copy) */
#define GAME_CD_MARKER "CRH"

/* files that tell the game directory */
#define GAME_DATA_MARKERS "NC.EXE"


/* NC.EXE cuts its file name off at the last backslash (GetModuleFileNameA) */
#define GAME_MODULE_PATH_SEP "\\"

/* what the game asks GetProcAddress for besides the SDK's own list: DirectInput */
#define GAME_EXTRA_PROCS(X) X(DirectInputCreateA)

/* Glide2x proc lookup: _grName@N -> grName_asm2c; called from GetProcAddress_c */
#ifdef __cplusplus
extern "C" {
#endif
uint32_t Winapi_GlideProcLookup(const char *name);
#ifdef __cplusplus
}
#endif
#define GAME_PROC_LOOKUP(name) Winapi_GlideProcLookup(name)

/* the port offers the game Direct3D (the config's 3D= and NC_D3D choose the renderer);
 * the game takes its Direct3D device with -D3D */
#define GAME_DIRECT3D 1
#define GAME_DIRECT3D_ARG "-D3D"

/* the port offers the game Glide2x (the config's 3D= and NC_GLIDE choose the
 * renderer); the game takes its 3DFX device with -3DFX */
#ifndef GAME_GLIDE
#define GAME_GLIDE 0
#endif
#define GAME_GLIDE_ARG "-3DFX"

/* Game_winmain.c: after the winapi layer is up (WinApi-game-impl.c) */
void Game_WinStart(void);
#define GAME_WIN_START() Game_WinStart()

#endif /* _GAME_HOOKS_H_INCLUDED_ */
