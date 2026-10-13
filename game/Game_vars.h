#ifndef _GAME_VARS_H_INCLUDED_
#define _GAME_VARS_H_INCLUDED_

#include <stdint.h>
#include "Game_defs.h"

#if defined(DEFINE_VARIABLES)
    #define EXTERNAL_VARIABLE
    #ifdef __cplusplus
        #define EXTERNAL_CVAR_BGN extern "C" {
        #define EXTERNAL_CVAR_END }
    #else
        #define EXTERNAL_CVAR_BGN
        #define EXTERNAL_CVAR_END
    #endif
#else
    #define EXTERNAL_VARIABLE extern
    #ifdef __cplusplus
        #define EXTERNAL_CVAR_BGN extern "C"
    #else
        #define EXTERNAL_CVAR_BGN extern
    #endif
    #define EXTERNAL_CVAR_END
#endif

/* CPU state */
EXTERNAL_CVAR_BGN uint32_t X86_InterruptFlag; EXTERNAL_CVAR_END

/* SDL version */
EXTERNAL_VARIABLE int Game_SDLVersionNum;

/* Video */
EXTERNAL_VARIABLE uint8_t *Game_FrameBuffer;
EXTERNAL_CVAR_BGN PTR32(uint8_t) Game_ScreenWindow; EXTERNAL_CVAR_END
EXTERNAL_VARIABLE uint32_t Game_ScreenWindowNum;
EXTERNAL_VARIABLE uint32_t Game_VideoAspectX;
EXTERNAL_VARIABLE uint32_t Game_VideoAspectY;
EXTERNAL_VARIABLE uint32_t Game_VideoAspectXR;
EXTERNAL_VARIABLE uint32_t Game_VideoAspectYR;
EXTERNAL_VARIABLE uint32_t Display_Bitsperpixel;
EXTERNAL_VARIABLE uint32_t Display_Fullscreen;
EXTERNAL_VARIABLE uint32_t Display_FSType;
EXTERNAL_VARIABLE uint32_t Display_MouseLocked;
EXTERNAL_VARIABLE uint32_t Render_Width;
EXTERNAL_VARIABLE uint32_t Render_Height;
EXTERNAL_VARIABLE uint32_t Picture_Width;
EXTERNAL_VARIABLE uint32_t Picture_Height;
EXTERNAL_VARIABLE int32_t Picture_Position_UL_X;
EXTERNAL_VARIABLE int32_t Picture_Position_UL_Y;
EXTERNAL_VARIABLE int32_t Picture_Position_BR_X;
EXTERNAL_VARIABLE int32_t Picture_Position_BR_Y;

/* Audio */
EXTERNAL_CVAR_BGN uint32_t Game_Sound; EXTERNAL_CVAR_END
EXTERNAL_CVAR_BGN uint32_t Game_Music; EXTERNAL_CVAR_END
EXTERNAL_VARIABLE uint32_t Game_SoundMasterVolume;
EXTERNAL_VARIABLE uint32_t Game_MusicMasterVolume;
EXTERNAL_VARIABLE int Game_MixerChannels;
EXTERNAL_VARIABLE unsigned int Game_AudioFormat;
EXTERNAL_VARIABLE unsigned int Game_AudioChannels;
EXTERNAL_VARIABLE int Game_AudioRate;
EXTERNAL_VARIABLE int Game_AudioBufferSize;
EXTERNAL_VARIABLE int Game_ResamplingQuality;
EXTERNAL_VARIABLE int Game_SwapSoundChannels;

/* SDL runtime additions */
EXTERNAL_VARIABLE SDL_Window *Game_Window;
EXTERNAL_VARIABLE SDL_Renderer *Game_Renderer;
EXTERNAL_VARIABLE SDL_Texture *Game_Texture[3];
EXTERNAL_VARIABLE void *Game_TextureData;
EXTERNAL_VARIABLE void *Game_TextureData2;
EXTERNAL_VARIABLE int Game_CurrentTexture;
EXTERNAL_VARIABLE int Game_UseTextureData2;
EXTERNAL_VARIABLE int Game_ScalingQuality;
EXTERNAL_VARIABLE uint32_t VK_Visible;
EXTERNAL_VARIABLE uint32_t Thread_Exit;
EXTERNAL_VARIABLE uint32_t Thread_Exited;
EXTERNAL_VARIABLE uint32_t Game_AdvancedScaler;
EXTERNAL_VARIABLE uint32_t Game_ExtraScalerThreads;
EXTERNAL_VARIABLE uint32_t Game_TimerTick;
EXTERNAL_VARIABLE SDL_sem *Game_FlipSem;
extern void (*Display_Flip_Procedure)(void);

/* CD / IO */
EXTERNAL_CVAR_BGN PTR32(void) Game_stdin; EXTERNAL_CVAR_END
EXTERNAL_CVAR_BGN PTR32(void) Game_stdout; EXTERNAL_CVAR_END
EXTERNAL_CVAR_BGN PTR32(void) Game_stderr; EXTERNAL_CVAR_END

/* Error handling */
EXTERNAL_VARIABLE uint32_t errno_rtable[256];
EXTERNAL_VARIABLE int32_t errno_val;

/* Exit */
EXTERNAL_VARIABLE int Game_ExitCode;

#ifdef __cplusplus
extern "C" {
#endif

/* CPU port I/O procedures */
extern uint32_t CCALL X86_InPortProcedure(uint16_t port, uint32_t size);
extern void CCALL X86_OutPortProcedure(uint16_t port, uint32_t size, uint32_t value);
extern uint32_t CCALL X86_ReadMemProcedure(uint32_t address, uint32_t size);
extern void CCALL X86_WriteMemProcedure(uint32_t address, uint32_t size, uint32_t value);
extern void CCALL X86_InterruptProcedure(uint8_t interrupt_number, void *registers);

/* Entry points */
extern int CCALL Game_Main_Asm(int argc, char *argv[]);
extern NORETURN void CCALL Game_StopMain_Asm(void);
extern void CCALL Game_RunTimer_Asm(void);

/* Touch gamepad (minimal stub) */
extern int TouchGamepad_Event(SDL_Event *_event);

/* Flip procedure */
extern void CCALL Game_Flip(void);

/* Additional C linkage variables */
extern uint32_t mouse_pos[2];
extern PTR32(uint8_t) screen_window_ptr[];
extern uint8_t keyboard_keys[0x80];
extern const uint32_t errno_table[41];

#ifdef __cplusplus
}
#endif

#endif /* _GAME_VARS_H_INCLUDED_ */