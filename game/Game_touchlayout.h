/* The on-screen gamepad (see touchgamepad.c): the buttons sit in the black
 * bars beside the 4:3 picture.  The keys are the game's defaults (its Control
 * Configuration screen): the arrows move and walk the menus, left Ctrl strikes,
 * Space kicks, left Shift blocks, keypad 0 jumps, left Alt with an arrow jumps
 * aside, keypad 1 and 2 pick an item, Enter uses it and picks in the menus, Tab
 * is the map; Esc goes back, Y and N answer its questions. */

#define GP_NBUTTONS 14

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
    int gap, m, small, x, y;

    if (S < H / 9) S = H / 9;
    if (S > H / 5) S = H / 5;
    gap = S / 8;
    m = S / 4;
    small = S * 2 / 3;

    /* the D-pad at the bottom left */
    x = m;
    y = H - m - (3 * S + 2 * gap);
    gp_place(0, x + S + gap, y, S, S);
    gp_place(1, x + S + gap, y + 2 * (S + gap), S, S);
    gp_place(2, x, y + S + gap, S, S);
    gp_place(3, x + 2 * (S + gap), y + S + gap, S, S);

    /* the fight at the bottom right */
    x = W - m - (2 * S + gap);
    y = H - m - S;
    gp_place(4, x + S + gap, y, S, S);
    gp_place(5, x, y, S, S);
    y -= gap + S;
    gp_place(6, x + S + gap, y, S, S);
    gp_place(7, x, y, S, S);
    gp_place(8, x + S + gap, y - gap - S, S, S);

    /* the top corners, away from the thumbs: the menus, the items and the map */
    gp_place(9, W - m - 2 * S - gap, m, S, small);
    gp_place(10, W - m - S, m, S, small);
    gp_place(11, m, m, S, small);
    gp_place(12, m + S + gap, m, S, small);
    gp_place(13, m, m + small + gap, S, small);
}
