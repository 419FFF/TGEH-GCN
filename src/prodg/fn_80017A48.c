#include "common.h"

typedef struct {
    f32 x, y, z;
} Vec17A48;

typedef struct {
    f32 m[4][4];
} Mtx17A48;

typedef struct {
    s32 start;
    s32 end;
    f32 speed;
} Frames17A48;

typedef struct {
    u8 pad0[0x54];
    Vec17A48 unk54;
} Attack17A48;

typedef struct {
    u8 pad0[0x20];
    u16 flags;
} Node17A48;

typedef struct {
    u8 pad0[0x48];
    f32 scale;
    u8 pad4C[0x10];
    u8 damage;
} Shot17A48;

typedef struct {
    u8 pad0[0x2C];
    Node17A48 *node;
    u8 pad30[0xD0];
    Shot17A48 *data;
} Coconut17A48;

typedef struct {
    s32 state;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    u8 pad18[0x1C];
    Frames17A48 *attackFrames;
    u8 pad38[4];
    Frames17A48 *tauntFrames;
    u8 pad40[0xC];
    Frames17A48 *runFrames;
    f32 *speed;
    Frames17A48 *idleFrames;
    u8 pad58[0x18];
    Vec17A48 range;
    u8 pad7C[0x20];
    s32 unk9C;
    u8 padA0[4];
    s32 action;
    u8 padA8[0xC8];
    f32 unk170;
    u8 pad174[0x144];
    f32 *health;
    s32 sound;
    u8 pad2C0[4];
    Coconut17A48 *coconut;
    u8 pad2C8[0x10];
    f32 unk2D8;
    u8 pad2DC[0x18];
    f32 timer;
    u8 pad2F8[4];
    s32 hit;
    u8 damage;
} Monkey17A48;

typedef struct {
    u8 pad0[0x24];
    u8 unk24;
    u8 unk25;
} Hit17A48;

typedef struct {
    u8 pad0[0x2C];
    void *node;
    u8 pad30[0x34];
    u8 anim[0x34];
    void *skel;
    u8 pad9C[0xA4];
    Hit17A48 hit;
} Obj17A48;

typedef struct {
    u8 pad0[0xD8];
    void *unkD8;
} Scene17A48;

extern f32 lbl_8026A710;
extern s32 lbl_8026BEE8;

extern void *fn_800AE1D0(Obj17A48 *, const char *, s32);
extern void *fn_800AE6A4(Obj17A48 *, const char *);
extern void fn_80050318(Obj17A48 *, s32 *);
extern void fn_80050114(Obj17A48 *, s32 *);
extern void fn_800A9C80(void *);
extern Coconut17A48 *fn_80016DCC(void);
extern void fn_801BBBA0(const char *, ...);
extern void fn_800B31A8(s32, s32, s32, s32, f32, f32);
extern void fn_8016EFA4(void *, s32);
extern Scene17A48 *fn_8011B348(void *);
extern void fn_8016F350(void *, void *, s32);
extern f32 fn_800B348C(s32);
extern s32 fn_80158AF4(void *, const char *);
extern void fn_80158B90(void *, s32, Mtx17A48 *);
extern void fn_8016FFF0(void *, Mtx17A48 *);
extern void fn_80186B1C(Mtx17A48 *, Mtx17A48 *);
extern void fn_80187F24(Mtx17A48 *);
extern void fn_8016FB30(void *, Mtx17A48 *, s32);
extern void fn_80170440(void *, s32);
extern void fn_8016FEC0(void *);
extern void fn_8011B3B0(Coconut17A48 *);
extern void fn_800075DC(Coconut17A48 *);
extern s32 fn_800B3568(s32);
extern void fn_800B39CC(void *, s32, s32, s32, f32, f32);

void fn_80017A48(Obj17A48 *obj, Monkey17A48 *data)
{
    inline void copy(Vec17A48 *dst, Vec17A48 *src) {
        dst->x = src->x;
        dst->y = src->y;
        dst->z = src->z;
    }
    inline void clear(Hit17A48 *hit) {
        hit->unk25 = 0;
        hit->unk24 = 0;
    }
    void *prop;
    Attack17A48 *attack;

    switch (data->state) {
    case 0xD:
        data->state = 0xE;
        data->runFrames = fn_800AE1D0(obj, "AnimationFramesRun", 1);
        data->attackFrames = fn_800AE1D0(obj, "AnimationFramesAttack", 1);
        data->tauntFrames = fn_800AE1D0(obj, "AnimationFramesTaunt", 0);
        data->speed = fn_800AE1D0(obj, "SpeedRun", 1);
        data->unk9C = 1;
        data->unk4 = 10;
        data->unkC = data->unk10 = data->unk14 = 0;
        *data->health = 2.0f;
        attack = fn_800AE6A4(obj, "seenheardattack");
        copy(&data->range, &attack->unk54);
        prop = fn_800AE1D0(obj, "SeenHeardAttack", 0);
        if (prop != NULL) {
            copy(&data->range, prop);
        }
        fn_80050318(obj, &data->unk4);
        data->hit = 0;
        clear(&obj->hit);
        fn_800A9C80((u8 *)obj + 0x160);
        data->timer = 5.0f;
    case 0xE:
        if (obj->hit.unk24) {
            data->hit = 1;
        }
        if (data->timer > 0.0f) {
            f32 x = data->range.x;
            f32 y = data->range.y;

            data->timer -= lbl_8026A710;
            data->range.x = 1000.0f;
            data->range.y = 1000.0f;
            fn_80050114(obj, &data->unk4);
            data->range.x = x;
            data->range.y = y;
        } else {
            fn_80050114(obj, &data->unk4);
        }
        switch (data->action) {
        case 0x6B:
            if (data->coconut == NULL) {
                data->coconut = fn_80016DCC();
                if (data->coconut == NULL) {
                    fn_801BBBA0("WARNING: No coconut for monkey!");
                    data->action = 0x66;
                    data->unk170 = data->unk2D8;
                    break;
                }
                {
                    Shot17A48 *shot = data->coconut->data;

                    shot->damage = data->damage;
                    shot->scale = 1.25f;
                }
            }
            fn_800B31A8(data->sound, 1, 0, 0xFFFF, 15.0f, 0.2f);
            fn_8016EFA4(data->coconut->node, lbl_8026BEE8);
            fn_8016F350(fn_8011B348(obj->node)->unkD8, data->coconut->node, 8);
            data->action = 0x6C;
            break;
        case 0x6C:
            if (data->coconut != NULL) {
                Mtx17A48 hand;
                Mtx17A48 world;
                f32 frame = fn_800B348C(data->sound);
                f32 release = *(f32 *)fn_800AE1D0(obj, "ReleaseCoconutFrameGround", 1);
                f32 appear = *(f32 *)fn_800AE1D0(obj, "CoconutAppearFrameGround", 1);
                s32 bone = fn_80158AF4(obj->skel, "lefthand");

                fn_80158B90(obj->skel, bone, &hand);
                fn_8016FFF0(obj->node, &world);
                fn_80186B1C(&hand, &world);
                fn_80187F24(&hand);
                fn_8016FB30(data->coconut->node, &hand, 0);
                if (frame >= appear && (data->coconut->node->flags & 1)) {
                    fn_80170440(data->coconut->node, 1);
                    fn_8016FEC0(data->coconut->node);
                    fn_8011B3B0(data->coconut);
                }
                if (frame >= release) {
                    fn_800075DC(data->coconut);
                    data->coconut = NULL;
                    data->unk170 = data->unk2D8;
                }
            } else if (fn_800B3568(data->sound) == 0) {
                Frames17A48 *frames;

                data->action = 0x66;
                frames = data->idleFrames;
                fn_800B39CC(obj->anim, 2, frames->start, frames->end, frames->speed, 0.2f);
            }
            break;
        }
        if (data->hit && *data->health <= 1.0f) {
            data->state = 0xF;
        }
        break;
    }
}
