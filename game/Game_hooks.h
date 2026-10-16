/* What SR-SDK's runtime asks of this game. */

#ifndef _GAME_HOOKS_H_INCLUDED_
#define _GAME_HOOKS_H_INCLUDED_

/* argv[0] of the guest's main: the original's file name */
#define GAME_MAIN_FILENAME "NC.EXE"

/* the game's name in the port's messages */
#define GAME_NAME "Nightmare Creatures"

/* the port's environment variables: GAME_ENV("DATA_DIR") is $NC_DATA_DIR */
#define GAME_ENV(name) "NC_" name

/* a directory on the CD that tells a copy of the disc from an installed game */
#define GAME_CD_MARKER "SPLASH"

/* files that tell the game directory */
#define GAME_DATA_MARKERS "NC.EXE"

#endif /* _GAME_HOOKS_H_INCLUDED_ */
