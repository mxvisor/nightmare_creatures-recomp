; 0x4A18D1 and 0x4A275D read FL_ZERO that the callee leaves: __fload_withFB (0x4A91A5)
; and __checkTOS_withFB (0x4A91E8) of the CRT return the result of their last compare
; (SRW passes the flags only between the regions of one routine); without it __CIacos took the NaN branch
; at random, and CINE_ModifyRGB produced pure blue pixels
loc_4A91B6,0x08,0x00 ; ret
loc_4A91E7,0x08,0x00 ; ret
loc_4A91F8,0x08,0x08 ; ret
loc_4A91FD,0x08,0x00 ; ret

; Region starts that read flags SRW cannot ask for from a predecessor (the region is entered through
; a jump table, or the flags come from a callee): <addr>,<to_set>,<to_clear>, the start reads them.
loc_4A275D,0x00,0x8
