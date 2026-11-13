/* The on-screen gamepad (see touchgamepad.c): the buttons sit in the black
 * bars beside the 4:3 picture.  The keys are the game's defaults (its Control
 * Configuration screen): the arrows move and walk the menus, left Ctrl strikes,
 * Space kicks, left Shift blocks, keypad 0 jumps, left Alt with an arrow jumps
 * aside, keypad 1 and 2 pick an item, Enter uses it and picks in the menus, Tab
 * is the map; Esc goes back, Y and N answer its questions.  USE is Enter again,
 * under the items. */

#define GP_NBUTTONS 15

static GPButton gp_buttons[GP_NBUTTONS] = {
    {0,0,0,0, SDLK_UP,     1, NULL,     GP_LIGHT,  -1},
    {0,0,0,0, SDLK_DOWN,   2, NULL,     GP_LIGHT,  -1},
    {0,0,0,0, SDLK_LEFT,   3, NULL,     GP_LIGHT,  -1},
    {0,0,0,0, SDLK_RIGHT,  4, NULL,     GP_LIGHT,  -1},
    {0,0,0,0, SDLK_LCTRL,  0, "STRIKE", GP_RED,    -1},
    {0,0,0,0, SDLK_SPACE,  0, "KICK",   GP_ORANGE, -1},
    {0,0,0,0, SDLK_LSHIFT, 0, "BLOCK",  GP_BLUE,   -1},
    {0,0,0,0, SDLK_KP_0,   0, "JUMP",   GP_LIGHT,  -1},
    {0,0,0,0, SDLK_LALT,   0, "SIDE",   GP_GREY,   -1},
    {0,0,0,0, SDLK_RETURN, 0, "ENTER",  GP_GREY,   -1},
    {0,0,0,0, SDLK_ESCAPE, 0, "ESC",    GP_RED,    -1},
    {0,0,0,0, SDLK_KP_2,   0, "<ITEM",  GP_GREY,   -1},
    {0,0,0,0, SDLK_KP_1,   0, "ITEM>",  GP_GREY,   -1},
    {0,0,0,0, SDLK_TAB,    0, "MAP",    GP_GREY,   -1},
    {0,0,0,0, SDLK_RETURN, 0, "USE",    GP_GREY,   -1},
};

static void gp_place(int index, int x, int y, int w, int h)
{
    gp_buttons[index].x = x;
    gp_buttons[index].y = y;
    gp_buttons[index].w = w;
    gp_buttons[index].h = h;
}

static void gp_layout(int W, int H)
{
    int bar = (W > H * 4 / 3) ? (W - H * 4 / 3) / 2 : 0;
    int S = bar * 2 / 7;
    int gap, m, small, F, I, over, xl, xr, y;

    if (S < H / 9) S = H / 9;
    if (S > H / 5) S = H / 5;
    gap = S / 8;
    m = S / 4;
    small = S * 2 / 3;

    /* the right side, larger: the fight (F) and the items (I), made smaller
     * when the column does not fit the height */
    F = S * 5 / 4;
    I = S * 5 / 4;
    over = 2 * m + I + gap + small + 3 * F + small + 4 * gap - H;
    if (over > 0)
    {
        F -= (over + 3) / 4;
        I -= (over + 3) / 4;
        if (F < S) F = S;
        if (I < S) I = S;
    }

    /* the D-pad at the bottom left */
    xl = m;
    y = H - m - (3 * S + 2 * gap);
    gp_place(0, xl + S + gap, y, S, S);
    gp_place(1, xl + S + gap, y + 2 * (S + gap), S, S);
    gp_place(2, xl, y + S + gap, S, S);
    gp_place(3, xl + 2 * (S + gap), y + S + gap, S, S);

    /* the top left, away from the thumbs: the menus */
    gp_place(10, m, m, S, small);
    gp_place(9, m + S + gap, m, S, small);

    /* the fight at the bottom right: kick and strike, jump and block, side
     * jump, and the map above it */
    xr = W - m - F;
    xl = xr - gap - F;
    y = H - m - F;
    gp_place(5, xl, y, F, F);
    gp_place(4, xr, y, F, F);
    y -= gap + F;
    gp_place(7, xl, y, F, F);
    gp_place(6, xr, y, F, F);
    y -= gap + F;
    gp_place(8, xr, y, F, F);
    gp_place(13, xr, y - gap - small, F, small);

    /* the top right: the items, square, and USE under them */
    xr = W - m - I;
    xl = xr - gap - I;
    gp_place(11, xl, m, I, I);
    gp_place(12, xr, m, I, I);
    gp_place(14, xl, m + I + gap, 2 * I + gap, small);
}
