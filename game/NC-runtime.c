/* The guest's CPU port and memory callback procedures for the Nightmare
 * Creatures recompilation: no-ops for now.  The guest is a Win32 PE, so it
 * should need neither port I/O nor DOS memory services; the callbacks exist
 * because the llasm support (llasm_inout, llasm_movmem, ...) references them
 * and runtime testing decides how real they must become. */

#include "Game_defs.h"
#include "Game_vars.h"

#ifdef __cplusplus
extern "C" {
#endif

uint32_t CCALL X86_InPortProcedure(uint16_t port, uint32_t size)
{
    (void)port;
    (void)size;
    return 0;
}

void CCALL X86_OutPortProcedure(uint16_t port, uint32_t size, uint32_t value)
{
    (void)port;
    (void)size;
    (void)value;
}

uint32_t CCALL X86_ReadMemProcedure(uint32_t address, uint32_t size)
{
    (void)address;
    (void)size;
    return 0;
}

void CCALL X86_WriteMemProcedure(uint32_t address, uint32_t size, uint32_t value)
{
    (void)address;
    (void)size;
    (void)value;
}

void CCALL X86_InterruptProcedure(uint8_t interrupt_number, void *registers)
{
    (void)interrupt_number;
    (void)registers;
}

#ifdef __cplusplus
}
#endif
