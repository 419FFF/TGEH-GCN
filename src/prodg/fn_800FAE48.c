#include "common.h"

typedef struct { float x, y, z, w; } Vec800FAE48;
typedef struct {
    char pad0[0x110];
    float angle;
    char pad114[0x2E0 - 0x114];
    float power;
} Sub800FAE48;
typedef struct {
    char pad0[8];
    Vec800FAE48 a;
    char pad18[0x28 - 0x18];
    Vec800FAE48 b;
    char pad38[0x88 - 0x38];
    float angle;
} Part800FAE48;
typedef struct {
    char pad0[0x148];
    Vec800FAE48 b;
    char pad158[0x1A8 - 0x158];
    float angle;
    char pad1AC[0x1B4 - 0x1AC];
    char unk1B4[0x234 - 0x1B4];
    float angle2;
} Game800FAE48;

extern Game800FAE48 lbl_80220184;
extern void fn_80187790(Vec800FAE48 *, float);
extern void fn_80186174(Vec800FAE48 *);
extern void fn_8018782C(void *, float);

void fn_800FAE48(void)
{
    Game800FAE48 *game = &lbl_80220184;
    Sub800FAE48 *sub = (Sub800FAE48 *)((char *)game + 0x98);
    Part800FAE48 *part;
    float x = sub->power * 40.0f + 30.0f - sub->angle;
    float angle;

    if (x > 0.0f) {
        if (x > 0.75f)
            x = 0.75f;
    } else {
        x = sub->angle * (0.98f - 1.0f);
    }
    angle = game->angle + x;
    if (angle > 70.0f)
        angle = 70.0f;
    else if (angle < 30.0f)
        angle = 30.0f;
    game->angle2 = angle;
    part = (Part800FAE48 *)((char *)game + 0x120);
    game->angle = angle;
    fn_80187790(&part->a, part->angle / (180.0f / 3.1415927f));
    fn_80186174(&part->a);
    fn_80186174(&game->b);
    part->a.x *= 0.5f;
    part->a.y *= 0.5f;
    part->a.z *= 0.5f;
    part->b.x *= 0.5f;
    part->b.y *= 0.5f;
    part->b.z *= 0.5f;
    fn_8018782C(game->unk1B4, game->angle2 / (180.0f / 3.1415927f));
}
