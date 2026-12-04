/**
 *
 *  Copyright (C) 2026 mxvisor
 *
 *  Permission is hereby granted, free of charge, to any person obtaining a copy of
 *  this software and associated documentation files (the "Software"), to deal in
 *  the Software without restriction, including without limitation the rights to
 *  use, copy, modify, merge, publish, distribute, sublicense, and/or sell copies
 *  of the Software, and to permit persons to whom the Software is furnished to do
 *  so, subject to the following conditions:
 *
 *  The above copyright notice and this permission notice shall be included in all
 *  copies or substantial portions of the Software.
 *
 *  THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND, EXPRESS OR
 *  IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES OF MERCHANTABILITY,
 *  FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT. IN NO EVENT SHALL THE
 *  AUTHORS OR COPYRIGHT HOLDERS BE LIABLE FOR ANY CLAIM, DAMAGES OR OTHER
 *  LIABILITY, WHETHER IN AN ACTION OF CONTRACT, TORT OR OTHERWISE, ARISING FROM,
 *  OUT OF OR IN CONNECTION WITH THE SOFTWARE OR THE USE OR OTHER DEALINGS IN THE
 *  SOFTWARE.
 *
 */

/* The mod "Widescreen": with Display_Widescreen=on (the item "Widescreen (next start)" of the
 * port's panel; off by default) DirectDraw's list of modes has the 16:9 and 16:10 ones too
 * (GAME_WINAPI_WIDESCREEN), and the game's menu of resolutions offers them.  A 4:3 mode is
 * drawn as the original draws it.  The game keeps only the 4:3 modes of the list
 * (nc_mode_aspect): a 16:9 or 16:10 one passes too.
 *
 * The game is a PlayStation port: it projects to the PlayStation's screen of 320 x 240 and
 * scales that to its own, RenderWidth x RenderHeight ([loc_4C0D1C], [loc_4C0D20]).
 * SetGeomOffset (loc_44CDB0) and UpDateGeom (loc_44CE70, at a change of the mode) take the
 * scale from the width alone, RenderWidth / 320, into FACTEUR_ZOOM_X and _Y ([loc_4C0D38],
 * [loc_4C0D3C]), and the centre of the projection (GTELOW_pers) from it ([loc_5339CC],
 * [loc_5339D0]): a wider mode would be the 4:3 picture made bigger, its bottom cut.  So
 * for a mode that is not 4:3 the scale is from the height (the width of a 4:3 screen
 * as high), and the centre moves right by half of what the screen has more: the 3D sees
 * further at the sides.  The polygons are clipped to RenderWidth (GTELOW_pers), so they
 * are drawn up to the edges.
 *
 * The 2D (the menus, the texts, the HUD) is drawn from the PlayStation's coordinates
 * times FACTEUR_ZOOM_X (EMUL_DrawPrim, SET_TEST_FT3, D3D_LOW_drawSPRITE, PC_LOW_drawSPRITE):
 * nc_x2d_shift moves it by as much, so it keeps its 4:3 in the middle (0 for a 4:3 mode).
 * A vertex on an edge of the PlayStation's screen (x = 0, or 320) goes to the edge of the
 * wide one (nc_x2d_x): what covers the whole screen (the fade, set_fade_prim) covers it;
 * not an end of a line (nc_x2d_line_x): the map cuts its lines there.
 * The HUD (the "board": the bars of life, the item) goes to the sides: its primitives hang
 * in the ordering table from the slot _OT_board ([loc_8E8784], 0x80 past the table's base),
 * and ParcoursOTag (loc_44F280) walks the table DrawOTag draws, the slots too (nc_ot_node);
 * a primitive of the board whose first vertex is left of the middle keeps its place from
 * the left edge of the screen, the others from the right edge.  The item in hand is a 3D
 * model the board draws at its own centre of the projection (SetGeomOffset at 0x11E, and
 * from its tables, nc_board_geom): it goes to the right side as well.  The movies keep their
 * 4:3 (nc_movie_rect).
 *
 * What is out of the view is not drawn: the camera ([loc_9270A0]) has two pairs of side
 * planes, made by init_point_view (loc_443570) at the start of a level from angles of the
 * 4:3 view (H = 240, the half of 320 seen at 33.7 degrees): 30 degrees (or 60) for the
 * people (clip_perso_screen), 35 (or 65) for the sectors of the map (init_build_map).  In
 * a wider mode they would cut the sides: nc_side_planes makes them again at each frame
 * (set_point_view, loc_443630, turns them with the camera), for angles whose tangent is
 * as much wider as the screen. */

#include <math.h>
#include <stdint.h>
#include <string.h>

#include "Game_defs.h"
#include "llasm_cpu.h"
#include "WinApi-ddraw.h"
#include "Game_memory.h"

/* global_aliases.sci */
extern "C" uint32_t nc_render_width;    /* [loc_4C0D1C] RenderWidth */
extern "C" uint32_t nc_render_height;   /* [loc_4C0D20] RenderHeight */
extern "C" float nc_zoom_x;             /* [loc_4C0D38] FACTEUR_ZOOM_X */
extern "C" float nc_zoom_y;             /* [loc_4C0D3C] FACTEUR_ZOOM_Y */
extern "C" int32_t nc_geom_ofx;         /* [loc_53412C] SetGeomOffset's x, in the PlayStation's pixels */
extern "C" int32_t nc_geom_ofy;         /* [loc_534128] its y */
extern "C" int32_t nc_centre_x;         /* [loc_5339D8] the centre of the projection, in the screen's pixels */
extern "C" float nc_centre_xf;          /* [loc_5339CC] */
extern "C" int32_t nc_centre_y;         /* [loc_5339DC] */
extern "C" float nc_centre_yf;          /* [loc_5339D0] */

/* added to x times FACTEUR_ZOOM_X of a 2D vertex (instruction_replacements.sci) */
extern "C" float nc_x2d_shift;
float nc_x2d_shift = 0.0f;

/* the node of the ordering table drawn now is in the board's part of it; the shift of
 * the board's primitive drawn now, once its first vertex is seen (-1 before) */
static int in_board;
static float board_shift = -1.0f;

/* the base of the ordering table drawn now (DrawOTag) */
static uint32_t ot_base;

/* loc_450F20, DrawOTag (ecx): the ordering table, as ClearOTagR made it: from its last
 * entry, 0x206C past its base, each entry to the one before.  It is the one of the frame
 * before (the tables are two): its board's slot is at the offset of _OT_board, 0x80 */
extern "C" void nc_draw_otag(uint32_t start)
{
    ot_base = start - 0x206C;
    in_board = 0;
}

/* loc_44F29F, ParcoursOTag: a node of the ordering table (a primitive, or a slot: its
 * address | 3, which is not drawn) is passed (its address): the board's primitives come
 * after its slot, up to the next slot */
extern "C" void nc_ot_node(uint32_t node)
{
    if (node == ot_base + 0x80) in_board = 1;
    else if (node >= ot_base && node <= ot_base + 0x206C) in_board = 0;
    board_shift = -1.0f;
}

/* loc_44F32E and the others (instruction_replacements.sci): x of a 2D vertex, times
 * FACTEUR_ZOOM_X (the bits of a float), in the screen's pixels */
extern "C" uint32_t nc_x2d_x(uint32_t bits)
{
    union { uint32_t u; float f; } v;
    float right;

    v.u = bits;
    if (nc_x2d_shift == 0.0f) return bits;
    right = nc_zoom_x * ((nc_geom_ofx == 320) ? 640.0f : 320.0f);
    if (in_board)
    {
        if (board_shift < 0.0f) board_shift = (v.f < right * 0.5f) ? 0.0f : 2.0f * nc_x2d_shift;
        v.f += board_shift;
        return v.u;
    }
    if (v.f > -0.5f && v.f < 0.5f) return bits;
    if (v.f > right - 0.5f && v.f < right + 0.5f) v.f += 2.0f * nc_x2d_shift;
    else v.f += nc_x2d_shift;
    return v.u;
}

/* loc_450D0C, loc_450D63: x of an end of a line (LINE_F2).  The map (set_view_map) cuts its
 * lines at the edges of the 4:3: such an end is not one of a primitive that covers the screen,
 * it moves with the 4:3, as the line's other end */
extern "C" uint32_t nc_x2d_line_x(uint32_t bits)
{
    union { uint32_t u; float f; } v;

    v.u = bits;
    if (nc_x2d_shift == 0.0f || in_board) return nc_x2d_x(bits);
    v.f += nc_x2d_shift;
    return v.u;
}

/* the mod is on and the mode is not 4:3 */
static int wide_mode(void)
{
    return Winapi_DirectDrawWidescreen() && ((uint64_t)nc_render_width * 3 != (uint64_t)nc_render_height * 4);
}

/* what SetGeomOffset and UpDateGeom compute from [loc_53412C] and [loc_534128] (the
 * PlayStation's 320 x 240, or 640 x 240 for x = 320), for the width of a 4:3 screen as high */
static void wide_geom(int board)
{
    int32_t width43 = (int32_t)(nc_render_height * 4 / 3);
    int32_t shift = ((int32_t)nc_render_width - width43) / 2;
    /* as the game: the width times 1 / 320, a float (0.003125), and the products truncated */
    double zoom = (double)width43 * (double)0.003125f;

    nc_centre_x = (int32_t)(nc_geom_ofx * zoom);
    nc_centre_y = (int32_t)(nc_geom_ofy * zoom);
    nc_zoom_x = nc_zoom_y = (float)zoom;
    if (nc_geom_ofx == 320)
    {
        nc_centre_x = (int32_t)(zoom * 160.0);
        nc_zoom_x = (float)(zoom * 0.5);
    }
    /* the board's centre (the item in hand, on the right): kept from the right edge, also
     * where its arc, when the item changes, comes from the bottom left of it */
    nc_centre_x += board ? 2 * shift : shift;
    nc_centre_xf = (float)nc_centre_x;
    nc_centre_yf = (float)nc_centre_y;
    nc_x2d_shift = (float)shift;
}

/* [loc_4B6630], [loc_4B8630]: the game's tables of cos and sin, 4096 to the turn, 16384 for 1 */
extern "C" int16_t nc_rcos[4096];
extern "C" int16_t nc_rsin[4096];
/* [loc_4C00D0]: the game's options; its flag 0x20000000 the wider view */
extern "C" uint32_t nc_options;
/* [loc_8F09AC]: the square of the draw distance, from the camera: what is further is not drawn (a
 * sector of the map by its centre, init_build_map; the people).  The level and the camera set it */
extern "C" uint32_t nc_far2;

/* an angle of the view (65536 to the turn), wider by the screen's width / height to 4:3 */
static int32_t wide_angle(int32_t angle)
{
    double ratio, a;

    if (!wide_mode()) return angle;
    ratio = (double)nc_render_width * 3.0 / ((double)nc_render_height * 4.0);
    a = atan(tan(angle * (2.0 * M_PI / 65536.0)) * ratio);
    return (int32_t)(a * (65536.0 / (2.0 * M_PI)) + 0.5);
}

/* loc_443630, set_point_view (ecx, the camera): first what init_point_view makes of the side
 * planes (the vectors at +0xC8, +0xD0, +0xF8, +0x100), from the angles wide_angle gives */
extern "C" void nc_side_planes(uint32_t camera)
{
    const uint32_t *options = (const uint32_t *)GUEST_MEM(nc_options);
    int wider = (options != 0) && (options[0] & 0x20000000u);
    int32_t people = wide_angle(wider ? 0x2AAA : 0x1555);
    int32_t sectors = wide_angle(wider ? 0x2E38 : 0x18E3);
    int16_t cos_p = (int16_t)(nc_rcos[(people >> 4) & 0xFFF] >> 6);
    int16_t sin_p = (int16_t)(nc_rsin[(people >> 4) & 0xFFF] >> 6);
    int16_t cos_s = (int16_t)(nc_rcos[(sectors >> 4) & 0xFFF] >> 6);
    int16_t sin_s = (int16_t)(nc_rsin[(sectors >> 4) & 0xFFF] >> 6);
    uint8_t *cam = (uint8_t *)GUEST_MEM(camera);
    int16_t v;

    if (cam == 0) return;
    /* the fog is by the depth, the draw distance from the camera: at an edge of the view a thing
     * as deep is further, by sqrt(1 + tan^2) of the angle of the edge (the half of 320 seen at
     * 240).  In the 4:3 the fog hides what goes; at the edge of a wider screen it would go before
     * the fog: the draw distance is as much longer as it is further there.  Not more: twice as far
     * crashed the main menu (not by the pool of points: on the first level it was half full) */
    {
        static uint32_t base, written;
        double tw = (2.0 / 3.0) * (double)nc_render_width * 3.0 / ((double)nc_render_height * 4.0);

        if (nc_far2 != written) base = nc_far2;
        written = wide_mode() ? (uint32_t)(base * (1.0 + tw * tw) / (1.0 + 4.0 / 9.0)) : base;
        nc_far2 = written;
    }
#define SET16(off, val) do { v = (int16_t)(val); memcpy(cam + (off), &v, 2); } while (0)
    SET16(0xC8, -sin_p);
    SET16(0xCC, -cos_p);
    SET16(0xD0, sin_p);
    SET16(0xD4, -cos_p);
    SET16(0xF8, -sin_s);
    SET16(0xFC, -cos_s);
    SET16(0x100, sin_s);
    SET16(0x104, -cos_s);
#undef SET16
}

/* the next SetGeomOffset is the board's (set_board_vars, set_board_prim: loc_40AC82 and the others) */
static int board_geom;

extern "C" void nc_board_geom(void)
{
    board_geom = 1;
}

/* loc_44CDB0, SetGeomOffset (ecx, edx): 0 for the game's own code (the mod off, a 4:3 mode) */
extern "C" uint32_t CCALL nc_geom_offset(_cpu *cpu)
{
    int board = board_geom;

    board_geom = 0;
    nc_x2d_shift = 0.0f;
    if (!wide_mode()) return 0;
    nc_geom_ofx = (int32_t)cpu->_ecx;
    nc_geom_ofy = (int32_t)cpu->_edx;
    wide_geom(board);
    return 1;
}

/* loc_44CE70, UpDateGeom: the same from the last SetGeomOffset, for a new mode */
extern "C" uint32_t CCALL nc_update_geom(_cpu *cpu)
{
    (void)cpu;
    nc_x2d_shift = 0.0f;
    if (!wide_mode()) return 0;
    wide_geom(0);
    return 1;
}

/* loc_45C8C5, LS_PlayMovie: the rectangle the movie's frames are stretched to (x0, y0, x1,
 * y1 of LS_StretchBitMove, [loc_944420]...) is the whole screen; in a mode that is not 4:3
 * it is the 4:3 in its middle (the sides black: CINE_ClearMovieBackground) */
extern "C" int32_t nc_movie_x0;
extern "C" int32_t nc_movie_x1;

extern "C" void nc_movie_rect(uint32_t height)
{
    int32_t width = nc_movie_x1, width43 = (int32_t)(height * 4 / 3);

    if (!Winapi_DirectDrawWidescreen() || width <= width43) return;
    nc_movie_x0 = (width - width43) / 2;
    nc_movie_x1 = nc_movie_x0 + width43 - 1;
}

/* loc_45761E, of the list of the Direct3D device's modes (D3D_LOW_EnumVideoMode): it keeps
 * the modes of 16 bits whose 256 x width / height is 0x154 or 0x155, the 4:3 ones.  With
 * the mod on, a 16:9 mode (0x1C7) or a 16:10 one (0x199) answers as one of them */
extern "C" uint32_t nc_mode_aspect(uint32_t width256, uint32_t height)
{
    int32_t aspect = (int32_t)height != 0 ? (int32_t)width256 / (int32_t)height : 0;

    if (Winapi_DirectDrawWidescreen() && ((aspect >= 0x1C6 && aspect <= 0x1C8) || (aspect >= 0x198 && aspect <= 0x19A))) return 0x154;
    return (uint32_t)aspect;
}
