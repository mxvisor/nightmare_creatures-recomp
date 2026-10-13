/* Minimal C<->llasm glue for Nightmare Creatures: stub entry points.
   Unlike Albion's Game-asm.c (which this is modelled on), there is no timer-ISR reentry
   point or function-pointer-table call bridge (Game_RunTimer_Asm, Game_MouseMove, etc.):
   nothing calls into the game that way, and each would need its own alias in
   SR-games/Mass Destruction/SR/llasm/global_aliases.sci (which has only main_). */

#include "Game_defs.h"
#include <stdlib.h>

/* Entry points matching SR-SDK Game_vars.h declarations (C++ linkage). */

int CCALL Game_Main_Asm(int argc, char *argv[])
{
    (void)argc;
    (void)argv;
    return 0;
}

NORETURN void CCALL Game_StopMain_Asm(void)
{
    exit(0);
}

void CCALL Game_RunTimer_Asm(void)
{
    /* Stub - game does not call into this */
}