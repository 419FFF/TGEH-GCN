#include "common.h"

typedef struct { u32 first; u32 last; } Range_800F6BEC;
typedef struct { char pad0[8]; float speed; } Anim_800F6BEC;
typedef struct {
    int unk0;
    char *actor;
    char pad8[0x88 - 8];
    Range_800F6BEC *range;
    char pad8C[0x98 - 0x8C];
    int state;
} State_800F6BEC;
typedef struct {
    char pad0[0x1C];
    void *sounds;
    char pad20[0x87C - 0x20];
    float delta;
} Game_800F6BEC;

extern State_800F6BEC lbl_8021D5E8;
extern Game_800F6BEC *lbl_8026C3D8;
extern float lbl_8026AA64;
extern const char lbl_801CD1FC[];
extern const char lbl_801CD214[];
extern Anim_800F6BEC *fn_800AE1D0(char *, const char *, int);
extern float fn_800B3A64(void *);
extern void fn_800B39CC(void *, int, u32, u32, float, float);
extern void *fn_80129604(void *, const char *);
extern void fn_80128CEC(void *, int);

void fn_800F6BEC(void)
{
    Game_800F6BEC *game = lbl_8026C3D8;

    if (lbl_8021D5E8.state == 0x21) {
        Anim_800F6BEC *anim = fn_800AE1D0(lbl_8021D5E8.actor, lbl_801CD1FC, 0);
        float frame = fn_800B3A64(lbl_8021D5E8.actor + 0x64);
        float next;

        lbl_8026AA64 += game->delta * 5.0f;
        if (lbl_8026AA64 >= 1.0f) {
            next = frame + 1.0f;
            if (next > lbl_8021D5E8.range->last) {
                next = lbl_8021D5E8.range->first;
            }
            fn_800B39CC(lbl_8021D5E8.actor + 0x64, 1, next, next, anim->speed, 0.2f);
            lbl_8026AA64 = 0.0f;
            fn_80128CEC(fn_80129604(lbl_8026C3D8->sounds, lbl_801CD214), 0);
        } else if (lbl_8026AA64 <= -1.0f) {
            next = frame - 1.0f;
            if (next < lbl_8021D5E8.range->first) {
                next = lbl_8021D5E8.range->last;
            }
            fn_800B39CC(lbl_8021D5E8.actor + 0x64, 1, next, next, anim->speed, 0.2f);
            lbl_8026AA64 = 0.0f;
            fn_80128CEC(fn_80129604(lbl_8026C3D8->sounds, lbl_801CD214), 0);
        }
    }
}
