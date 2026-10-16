/* On-screen gamepad stubs for the Nightmare Creatures port: the desktop
 * builds draw and react to nothing (runtime/core/touchgamepad.h).  The real
 * implementation is only needed on touch devices, when that milestone comes. */

#include "Game_defs.h"
#include "touchgamepad.h"

void TouchGamepad_Draw(void)
{
}

int TouchGamepad_Event(SDL_Event *event)
{
    (void)event;
    return 0;
}
