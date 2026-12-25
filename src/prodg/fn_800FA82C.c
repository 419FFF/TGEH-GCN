#include "common.h"

typedef struct {
    float x;
    char pad[0x14];
} Elem800FA82C;
typedef struct {
    char pad[0x10];
    Elem800FA82C *elems;
} Input800FA82C;
typedef struct {
    char pad0[0x228];
    float power;
    char pad22C[0x2EC - 0x22C];
    int on;
} Sub800FA82C;
typedef struct {
    char pad0[0x2C4];
    float max;
    float down;
    float up;
    int sound;
    char pad2D4[0x388 - 0x2D4];
    float time;
    char pad38C[0x1308 - 0x38C];
    int unk1308;
} Game800FA82C;

extern Game800FA82C lbl_80220184;
extern Input800FA82C *lbl_8026BEAC;
extern int lbl_8026C168;
extern float lbl_8026BE94;
extern int fn_80129684(const char *);
extern void fn_801295E8(int, float);
extern void fn_800FB400(int);
extern void fn_80170440(int, int);

void fn_800FA82C(void)
{
    Game800FA82C *game = &lbl_80220184;
    Sub800FA82C *sub = (Sub800FA82C *)((char *)game + 0x98);
    int pressed = lbl_8026BEAC->elems[lbl_8026C168].x > 0.5f;
    float volume = pressed ? 1.0f : 0.0f;
    float t;

    fn_801295E8(fn_80129684("PatBTowerGame.SFX_magnetpull"), volume);
    if (pressed && (t = sub->power) > 0.0f) {
        if (sub->on == 0) {
            if (lbl_8026BE94 - game->time > 0.5f)
                sub->on = 1;
        } else {
            t -= game->down;
            if (t < 0.0f)
                sub->power = 0.0f;
            else
                sub->power = t;
        }
    } else {
        game->time = lbl_8026BE94;
        fn_800FB400(game->unk1308);
        sub->on = 0;
        if (!pressed) {
            float r;

            r = game->up;
            t = sub->power;
            t += r;
            sub->power = t > game->max ? game->max : t;
        }
    }
    fn_80170440(game->sound, sub->on);
}
