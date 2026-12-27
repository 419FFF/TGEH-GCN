#include "common.h"

typedef struct Vec2_800FAFA0 {
    float x;
    float y;
} Vec2_800FAFA0;

typedef struct Player800FAFA0 {
    char pad0[0x228];
    Vec2_800FAFA0 pos;
    char pad230[0x2D8 - 0x230];
} Player800FAFA0;

typedef struct Magnet800FAFA0 {
    char pad0[0x2D0];
    Vec2_800FAFA0 pos;
    char pad2D8[0x10];
    Player800FAFA0 *held;
    int active;
} Magnet800FAFA0;

typedef struct Game800FAFA0 {
    char pad0[0x98];
    Magnet800FAFA0 magnet;
    char pad388[0x4D0 - 0x388];
    Player800FAFA0 players[5];
    Player800FAFA0 *held;
    char pad130C[0x13CC - 0x130C];
    signed char current;
    char pad13CD[0x1414 - 0x13CD];
    float x1414;
    float x1418;
} Game800FAFA0;

extern Game800FAFA0 lbl_80220184;
extern float fn_80185EC4(Vec2_800FAFA0 *, Vec2_800FAFA0 *);
extern int fn_80129684(const char *);
extern void fn_80128CEC(int, int);

static inline void set800FAFA0(Vec2_800FAFA0 *v, float x, float y)
{
    v->x = x;
    v->y = y;
}

void fn_800FAFA0(void)
{
    Game800FAFA0 *game = &lbl_80220184;
    Magnet800FAFA0 *magnet = &game->magnet;
    Player800FAFA0 *player = &game->players[game->current];
    Vec2_800FAFA0 a;
    Vec2_800FAFA0 b;

    set800FAFA0(&a, player->pos.x, player->pos.y);
    set800FAFA0(&b, magnet->pos.x, magnet->pos.y);
    if (fn_80185EC4(&a, &b) < 70.0f && magnet->pos.y > player->pos.y && magnet->active) {
        game->held = player;
        magnet->held = player;
        game->x1414 = magnet->pos.x;
        game->x1418 = 0.0f;
        fn_80128CEC(fn_80129684("PatBTowerGame.magnetSFX"), 0);
    }
}
