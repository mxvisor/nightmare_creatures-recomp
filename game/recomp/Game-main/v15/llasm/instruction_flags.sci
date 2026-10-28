; 0x4A887D reads FL_ZERO that the callee leaves: __fload_withFB (0x4B0085)
; and __checkTOS_withFB (0x4B00C8) of the CRT return the result of their last compare
; (SRW passes the flags only between the regions of one routine); without it __CIacos took the NaN branch
; at random, and CINE_ModifyRGB produced pure blue pixels
loc_4B0096,0x08,0x00 ; ret
loc_4B00C7,0x08,0x00 ; ret
loc_4B00D8,0x08,0x08 ; ret
loc_4B00DD,0x08,0x00 ; ret

; Region starts that read flags SRW cannot ask for from a predecessor (the region is entered through
; a jump table, or the flags come from a callee): <addr>,<to_set>,<to_clear>, the start reads them.
loc_4A887D,0x00,0x8
