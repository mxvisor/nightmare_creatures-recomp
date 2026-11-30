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
 * there): the game directory holding it is also the disc (a distrib copy) */
#define GAME_CD_MARKER "CRH"
/* the volume label of the disc, for a copy of it in a directory */
#define GAME_CD_VOLUME_LABEL "NC_PC"

/* files that tell the game directory */
#define GAME_DATA_MARKERS "NC.EXE"


/* NC.EXE cuts its file name off at the last backslash (GetModuleFileNameA) */
#define GAME_MODULE_PATH_SEP "\\"

/* what the game asks GetProcAddress for besides the SDK's own list: DirectInput */
#define GAME_EXTRA_PROCS(X) X(DirectInputCreateA)

/* the port offers the game Direct3D (the config's 3D= and NC_D3D choose the renderer);
 * the game takes its Direct3D device with -D3D */
#define GAME_DIRECT3D 1
/* the game picks its display mode from DirectDraw's list in its menu: the panel's
 * item of Display_Additional_Resolutions (modes above 800x600, a mod) */
#define GAME_WINAPI_ADDITIONAL_RESOLUTIONS 1
/* the mod "Widescreen" (NC-wide.c): with Display_Widescreen=on the 16:9 and 16:10 modes in the list */
#define GAME_WINAPI_WIDESCREEN 1
#define GAME_DIRECT3D_ARG "-D3D"

/* Game_winmain.c: after the winapi layer is up (WinApi-game-impl.c) */
void Game_WinStart(void);
#define GAME_WIN_START() Game_WinStart()

/* the on-screen gamepad of the Android build (game/Game_touchlayout.h) */
#define GAME_WINAPI_TOUCH_GAMEPAD 1

#endif /* _GAME_HOOKS_H_INCLUDED_ */
