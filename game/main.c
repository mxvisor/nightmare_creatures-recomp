#define DEFINE_VARIABLES
#include "Game_vars.h"
#include "Game_hooks.h"
#include <stdlib.h>

uint32_t X86_InPortProcedure(uint16_t port, uint32_t size)
{
    (void)port;
    (void)size;
    return 0;
}

void X86_OutPortProcedure(uint16_t port, uint32_t size, uint32_t value)
{
    (void)port;
    (void)size;
    (void)value;
}

uint32_t X86_ReadMemProcedure(uint32_t address, uint32_t size)
{
    (void)address;
    (void)size;
    return 0;
}

void X86_WriteMemProcedure(uint32_t address, uint32_t size, uint32_t value)
{
    (void)address;
    (void)size;
    (void)value;
}

void X86_InterruptProcedure(uint8_t interrupt_number, void *registers)
{
    (void)interrupt_number;
    (void)registers;
}

int TouchGamepad_Event(SDL_Event *_event)
{
    (void)_event;
    return 0;
}

void Game_Flip(void)
{
    /* Stub for flip procedure */
}

void (*Display_Flip_Procedure)(void);

void Game_CleanState(int a)
{
    (void)a;
    /* Stub */
}

int main(int argc, char *argv[])
{
    Display_Flip_Procedure = Game_Flip;
    
    (void)argc;
    (void)argv;
    return 0;
}