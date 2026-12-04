loc_49B4F8,4,;imul byte [esp+0x1c]|ext8s tmp1, eax|add tmpadr, esp, 0x1c|load8s tmp2, tmpadr, 4|mul tmp1, tmp1, tmp2|ins16 eax, eax, tmp1
loc_45C9CE,5,;Sleep(0) on every pass, so the flag is read again|PUSH 0|PUSH loc_45C9CE_read|tcall Sleep|endp|proc loc_45C9CE_read|;mov eax, [loc_944970]|load eax, loc_944970, 4 ; LS_PlayMovie waits for the LoadData thread: a load-only loop is hoisted out by LLVM
loc_44CDB0,3,;the widescreen mod (NC-wide.c): SetGeomOffset for a 16:9 mode (the scale from the height, the centre in the middle)|call nc_geom_offset $|ctcallz tmp0, loc_44CDB0_game|tcall loc_44CDB0_ret|endp|proc loc_44CDB0_ret|POP tmp1|tcall tmp1|endp|proc loc_44CDB0_game|sub esp, esp, 16
loc_44CE70,3,;the widescreen mod: UpDateGeom for a 16:9 mode|call nc_update_geom $|ctcallz tmp0, loc_44CE70_game|tcall loc_44CE70_ret|endp|proc loc_44CE70_ret|POP tmp1|tcall tmp1|endp|proc loc_44CE70_game|sub esp, esp, 8
loc_44F32E,6,;the widescreen mod: x of a 2D vertex, its 4:3 in the middle of a wider screen|load tmp1, loc_4C0D38, 4|FMUL_FLOAT tmp1|FSTP_FLOAT|call nc_x2d_x tmp0|mov tmp1, tmp0|FLD_FLOAT tmp1
loc_44F454,6,;the widescreen mod: x of a 2D vertex, its 4:3 in the middle of a wider screen|load tmp1, loc_4C0D38, 4|FMUL_FLOAT tmp1|FSTP_FLOAT|call nc_x2d_x tmp0|mov tmp1, tmp0|FLD_FLOAT tmp1
loc_44F57A,6,;the widescreen mod: x of a 2D vertex, its 4:3 in the middle of a wider screen|load tmp1, loc_4C0D38, 4|FMUL_FLOAT tmp1|FSTP_FLOAT|call nc_x2d_x tmp0|mov tmp1, tmp0|FLD_FLOAT tmp1
loc_44F6BF,6,;the widescreen mod: x of a 2D vertex, its 4:3 in the middle of a wider screen|load tmp1, loc_4C0D38, 4|FMUL_FLOAT tmp1|FSTP_FLOAT|call nc_x2d_x tmp0|mov tmp1, tmp0|FLD_FLOAT tmp1
loc_44F7E5,6,;the widescreen mod: x of a 2D vertex, its 4:3 in the middle of a wider screen|load tmp1, loc_4C0D38, 4|FMUL_FLOAT tmp1|FSTP_FLOAT|call nc_x2d_x tmp0|mov tmp1, tmp0|FLD_FLOAT tmp1
loc_44F90B,6,;the widescreen mod: x of a 2D vertex, its 4:3 in the middle of a wider screen|load tmp1, loc_4C0D38, 4|FMUL_FLOAT tmp1|FSTP_FLOAT|call nc_x2d_x tmp0|mov tmp1, tmp0|FLD_FLOAT tmp1
loc_44FA31,6,;the widescreen mod: x of a 2D vertex, its 4:3 in the middle of a wider screen|load tmp1, loc_4C0D38, 4|FMUL_FLOAT tmp1|FSTP_FLOAT|call nc_x2d_x tmp0|mov tmp1, tmp0|FLD_FLOAT tmp1
loc_44FB76,6,;the widescreen mod: x of a 2D vertex, its 4:3 in the middle of a wider screen|load tmp1, loc_4C0D38, 4|FMUL_FLOAT tmp1|FSTP_FLOAT|call nc_x2d_x tmp0|mov tmp1, tmp0|FLD_FLOAT tmp1
loc_44FC9C,6,;the widescreen mod: x of a 2D vertex, its 4:3 in the middle of a wider screen|load tmp1, loc_4C0D38, 4|FMUL_FLOAT tmp1|FSTP_FLOAT|call nc_x2d_x tmp0|mov tmp1, tmp0|FLD_FLOAT tmp1
loc_44FDC2,6,;the widescreen mod: x of a 2D vertex, its 4:3 in the middle of a wider screen|load tmp1, loc_4C0D38, 4|FMUL_FLOAT tmp1|FSTP_FLOAT|call nc_x2d_x tmp0|mov tmp1, tmp0|FLD_FLOAT tmp1
loc_44FEE7,6,;the widescreen mod: x of a 2D vertex, its 4:3 in the middle of a wider screen|load tmp1, loc_4C0D38, 4|FMUL_FLOAT tmp1|FSTP_FLOAT|call nc_x2d_x tmp0|mov tmp1, tmp0|FLD_FLOAT tmp1
loc_44FFEC,6,;the widescreen mod: x of a 2D vertex, its 4:3 in the middle of a wider screen|load tmp1, loc_4C0D38, 4|FMUL_FLOAT tmp1|FSTP_FLOAT|call nc_x2d_x tmp0|mov tmp1, tmp0|FLD_FLOAT tmp1
loc_4500F1,6,;the widescreen mod: x of a 2D vertex, its 4:3 in the middle of a wider screen|load tmp1, loc_4C0D38, 4|FMUL_FLOAT tmp1|FSTP_FLOAT|call nc_x2d_x tmp0|mov tmp1, tmp0|FLD_FLOAT tmp1
loc_4501F6,6,;the widescreen mod: x of a 2D vertex, its 4:3 in the middle of a wider screen|load tmp1, loc_4C0D38, 4|FMUL_FLOAT tmp1|FSTP_FLOAT|call nc_x2d_x tmp0|mov tmp1, tmp0|FLD_FLOAT tmp1
loc_45031B,6,;the widescreen mod: x of a 2D vertex, its 4:3 in the middle of a wider screen|load tmp1, loc_4C0D38, 4|FMUL_FLOAT tmp1|FSTP_FLOAT|call nc_x2d_x tmp0|mov tmp1, tmp0|FLD_FLOAT tmp1
loc_450420,6,;the widescreen mod: x of a 2D vertex, its 4:3 in the middle of a wider screen|load tmp1, loc_4C0D38, 4|FMUL_FLOAT tmp1|FSTP_FLOAT|call nc_x2d_x tmp0|mov tmp1, tmp0|FLD_FLOAT tmp1
loc_450525,6,;the widescreen mod: x of a 2D vertex, its 4:3 in the middle of a wider screen|load tmp1, loc_4C0D38, 4|FMUL_FLOAT tmp1|FSTP_FLOAT|call nc_x2d_x tmp0|mov tmp1, tmp0|FLD_FLOAT tmp1
loc_45064A,6,;the widescreen mod: x of a 2D vertex, its 4:3 in the middle of a wider screen|load tmp1, loc_4C0D38, 4|FMUL_FLOAT tmp1|FSTP_FLOAT|call nc_x2d_x tmp0|mov tmp1, tmp0|FLD_FLOAT tmp1
loc_45074F,6,;the widescreen mod: x of a 2D vertex, its 4:3 in the middle of a wider screen|load tmp1, loc_4C0D38, 4|FMUL_FLOAT tmp1|FSTP_FLOAT|call nc_x2d_x tmp0|mov tmp1, tmp0|FLD_FLOAT tmp1
loc_450854,6,;the widescreen mod: x of a 2D vertex, its 4:3 in the middle of a wider screen|load tmp1, loc_4C0D38, 4|FMUL_FLOAT tmp1|FSTP_FLOAT|call nc_x2d_x tmp0|mov tmp1, tmp0|FLD_FLOAT tmp1
loc_450959,6,;the widescreen mod: x of a 2D vertex, its 4:3 in the middle of a wider screen|load tmp1, loc_4C0D38, 4|FMUL_FLOAT tmp1|FSTP_FLOAT|call nc_x2d_x tmp0|mov tmp1, tmp0|FLD_FLOAT tmp1
loc_450A73,6,;the widescreen mod: x of a 2D vertex, its 4:3 in the middle of a wider screen|load tmp1, loc_4C0D38, 4|FMUL_FLOAT tmp1|FSTP_FLOAT|call nc_x2d_x tmp0|mov tmp1, tmp0|FLD_FLOAT tmp1
loc_450ACA,6,;the widescreen mod: x of a 2D vertex, its 4:3 in the middle of a wider screen|load tmp1, loc_4C0D38, 4|FMUL_FLOAT tmp1|FSTP_FLOAT|call nc_x2d_x tmp0|mov tmp1, tmp0|FLD_FLOAT tmp1
loc_450B21,6,;the widescreen mod: x of a 2D vertex, its 4:3 in the middle of a wider screen|load tmp1, loc_4C0D38, 4|FMUL_FLOAT tmp1|FSTP_FLOAT|call nc_x2d_x tmp0|mov tmp1, tmp0|FLD_FLOAT tmp1
loc_450B93,6,;the widescreen mod: x of a 2D vertex, its 4:3 in the middle of a wider screen|load tmp1, loc_4C0D38, 4|FMUL_FLOAT tmp1|FSTP_FLOAT|call nc_x2d_x tmp0|mov tmp1, tmp0|FLD_FLOAT tmp1
loc_450BEB,6,;the widescreen mod: x of a 2D vertex, its 4:3 in the middle of a wider screen|load tmp1, loc_4C0D38, 4|FMUL_FLOAT tmp1|FSTP_FLOAT|call nc_x2d_x tmp0|mov tmp1, tmp0|FLD_FLOAT tmp1
loc_450C42,6,;the widescreen mod: x of a 2D vertex, its 4:3 in the middle of a wider screen|load tmp1, loc_4C0D38, 4|FMUL_FLOAT tmp1|FSTP_FLOAT|call nc_x2d_x tmp0|mov tmp1, tmp0|FLD_FLOAT tmp1
loc_450C99,6,;the widescreen mod: x of a 2D vertex, its 4:3 in the middle of a wider screen|load tmp1, loc_4C0D38, 4|FMUL_FLOAT tmp1|FSTP_FLOAT|call nc_x2d_x tmp0|mov tmp1, tmp0|FLD_FLOAT tmp1
loc_450D0C,6,;the widescreen mod: x of a line's end (LINE_F2), moved with the 4:3 in the middle, also at an edge of it (the lines of the map are cut there)|load tmp1, loc_4C0D38, 4|FMUL_FLOAT tmp1|FSTP_FLOAT|call nc_x2d_line_x tmp0|mov tmp1, tmp0|FLD_FLOAT tmp1
loc_450D63,6,;the widescreen mod: x of a line's end (LINE_F2), moved with the 4:3 in the middle, also at an edge of it (the lines of the map are cut there)|load tmp1, loc_4C0D38, 4|FMUL_FLOAT tmp1|FSTP_FLOAT|call nc_x2d_line_x tmp0|mov tmp1, tmp0|FLD_FLOAT tmp1
loc_451B33,6,;the widescreen mod: x of a 2D vertex, its 4:3 in the middle of a wider screen|load tmp1, loc_4C0D38, 4|FMUL_FLOAT tmp1|FSTP_FLOAT|call nc_x2d_x tmp0|mov tmp1, tmp0|FLD_FLOAT tmp1
loc_451C8D,6,;the widescreen mod: x of a 2D vertex, its 4:3 in the middle of a wider screen|load tmp1, loc_4C0D38, 4|FMUL_FLOAT tmp1|FSTP_FLOAT|call nc_x2d_x tmp0|mov tmp1, tmp0|FLD_FLOAT tmp1
loc_451DE1,6,;the widescreen mod: x of a 2D vertex, its 4:3 in the middle of a wider screen|load tmp1, loc_4C0D38, 4|FMUL_FLOAT tmp1|FSTP_FLOAT|call nc_x2d_x tmp0|mov tmp1, tmp0|FLD_FLOAT tmp1
loc_466F2C,6,;the widescreen mod: x of a 2D vertex, its 4:3 in the middle of a wider screen|load tmp1, loc_4C0D38, 4|FMUL_FLOAT tmp1|FSTP_FLOAT|call nc_x2d_x tmp0|mov tmp1, tmp0|FLD_FLOAT tmp1
loc_46F6C4,6,;the widescreen mod: x of a 2D vertex, its 4:3 in the middle of a wider screen|load tmp1, loc_4C0D38, 4|FMUL_FLOAT tmp1|FSTP_FLOAT|call nc_x2d_x tmp0|mov tmp1, tmp0|FLD_FLOAT tmp1
loc_45761E,3,;the widescreen mod: the Direct3D device takes the 16:9 and 16:10 modes too (it keeps the 4:3 ones: 256 x width / height of 0x154 or 0x155)|add tmpadr, esi, 8|load tmp2, tmpadr, 1|mov tmp1, eax|call nc_mode_aspect tmp1, tmp2|mov eax, tmp0
loc_44F29F,1,;the widescreen mod: a node of the ordering table drawn (ParcoursOTag), the HUD (_OT_board) to the sides|call nc_ot_node ebx|add esi, esi, 1
loc_450F20,5,;the widescreen mod: DrawOTag, the base of the ordering table drawn (the HUD to the sides)|call nc_draw_otag ecx|load eax, loc_58E144, 4
loc_40AC82,5,;the widescreen mod: the board's SetGeomOffset (the item in hand, a 3D model) to the side|call nc_board_geom|mov ecx, 0x11e
loc_40B236,7,;the widescreen mod: the board's SetGeomOffset to the side|call nc_board_geom|load16s ecx, loc_933528, 4
loc_40B274,7,;the widescreen mod: the board's SetGeomOffset to the side|call nc_board_geom|load16s ecx, loc_933528, 4
loc_40B37B,7,;the widescreen mod: the board's SetGeomOffset to the side|call nc_board_geom|load16s ecx, loc_93352C, 4
loc_40B400,7,;the widescreen mod: the board's SetGeomOffset to the side|call nc_board_geom|load16s ecx, loc_933530, 4
loc_40B435,7,;the widescreen mod: the board's SetGeomOffset to the side|call nc_board_geom|load16s ecx, loc_933530, 4
loc_40B2F3,7,;the widescreen mod: the board's SetGeomOffset to the side (the item that comes in, clockwise; to loc_40B382)|call nc_board_geom|load16s ecx, loc_933524, 4
loc_449562,3,;lea eax, [ebx - 1]: LoadConfiguration writes back the mode it found, not the one before it (the game's guard against a mode that does not start: on a device the port is closed by killing it, without the game's SaveConfiguration at the exit, and every start would take the mode one lower)|mov eax, ebx
loc_453FFD,6,;mov [loc_5B2880], ecx: CheckVideoMode has set the mode chosen in the menu: SaveConfiguration (loc_4491F0) keeps it now, not only at the exit through the menu|store ecx, loc_5B2880, 4|tcall loc_4491F0
loc_45C8C5,6,;the widescreen mod: the movie (320 x 240, LS_StretchBitMove to the whole screen) in a 4:3 in the middle of a wide one|load edi, loc_944D44, 4|load tmp1, loc_94442C, 4|call nc_movie_rect tmp1
loc_443630,3,;the widescreen mod (NC-wide.c): set_point_view, the side planes of the view (what is out of it is not drawn) as wide as the screen|call nc_side_planes ecx|sub esp, esp, 0x40
