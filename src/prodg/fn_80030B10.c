#include "common.h"

typedef struct { f32 x, y, z; } Vec30B10;
typedef struct { f32 m[4][4]; } Mtx30B10;
typedef struct { u32 start, end; f32 time; } Anim30B10;
typedef struct {
    u8 pad0[0x13];
    u8 type;
    u8 pad14[8];
    char **name;
    u8 pad20[0xC];
    void *node;
    u8 pad30[0xB4];
    Vec30B10 pos;
} Actor30B10;
typedef struct {
    s32 type;
    Vec30B10 *item;
    Actor30B10 *actor;
} Entry30B10;
typedef struct {
    Entry30B10 entries[201];
    s32 count;
} List30B10;
typedef struct {
    s32 unk0;
    Mtx30B10 mtx;
    u8 pad44[0x15C];
    s32 unk1A0;
    u8 pad1A4[0x10];
    s32 unk1B4;
    u8 pad1B8[0x60];
    f32 unk218;
    f32 unk21C;
    u8 pad220[0x110];
    s32 unk330;
    Actor30B10 *target;
    Vec30B10 *targetItem;
    f32 angle;
    s32 unk340;
    f32 unk344;
    void *unk348;
    s32 unk34C[10];
    u8 pad374[0x40];
    s32 unk3B4;
    s32 unk3B8;
    s32 unk3BC;
    s32 unk3C0;
    Vec30B10 unk3C4;
    f32 unk3D0;
    u8 pad3D4[0x48];
    s32 unk41C;
} State30B10;

extern List30B10 lbl_801F1094;
extern s32 fn_80030A30(Entry30B10 *);
extern f32 fn_8000447C(f32, f32);
extern f32 fn_800419FC(f32, f32);
extern void fn_8009FCA8(void *);
extern void *fn_800AE1D0(void *, const char *, s32);
extern void fn_800B39CC(void *, s32, s32, s32, f32, f32);
extern s32 fn_80133FFC(const char *, const char *);
extern void fn_8016FFF0(void *, void *);
extern void *fn_80170404(void *, const char *, s32);
extern void fn_80170440(void *, s32);
extern f32 fn_8018566C(f32);
extern void fn_80185E34(void *, void *, void *);
extern f32 fn_80185FA8(void *, void *);
extern void fn_80187210(void *, void *);

void fn_80030B10(u8 *obj, State30B10 *state) {
    inline void copy(Vec30B10 *dst, Vec30B10 *src) {
        dst->x = src->x;
        dst->y = src->y;
        dst->z = src->z;
    }
    s32 i;
    u32 j;
    Anim30B10 *anim;

    for (j = 0; j < 10; j++) {
        state->unk34C[j] = 0;
    }
    state->unk340 = state->unk41C;
    state->unk348 = fn_80170404(*(void **)(obj + 0x2C), "mallet", 0);
    fn_80170440(state->unk348, 1);
    state->unk1B4 = 1;
    state->unk330 = 0;

    switch (state->unk340) {
    case 5: {
        copy(&state->unk3C4, fn_800AE1D0(obj, "spinattackdata", 0));
        anim = fn_800AE1D0(obj, "AnimationFramesChaseAttack", 0);
        fn_800B39CC(obj + 0x64, 2, anim->start, anim->end, anim->time, 0.0f);
        state->unk340 = 6;
        state->unk3B8 = 0;
        state->unk3BC = 0;
        state->unk3B4 = 0;
        state->unk3D0 = 0.0f;
        state->unk218 = 0.0f;
        state->unk21C = 0.0f;
        if (state->unk1A0 != 0) {
            state->unk3C0 = 1;
            state->unk1A0 = 0;
        } else {
            state->unk3C0 = 0;
        }
        fn_8009FCA8(obj);
        break;
    }
    case 1: {
        Vec30B10 pos;
        Vec30B10 *item;
        Actor30B10 *other;
        f32 best;
        List30B10 *list;

        anim = fn_800AE1D0(obj, "AnimationFramesStaticAttack", 0);
        state->unk344 = 0.0f;
        item = NULL;
        other = NULL;
        fn_800B39CC(obj + 0x64, 1, anim->start, anim->end, anim->time, 0.2f);
        state->unk340 = 2;
        list = &lbl_801F1094;
        best = 62500.0f;
        copy(&pos, (Vec30B10 *)(obj + 0xE4));
        fn_80187210(&pos, &state->mtx);
        for (i = 0; i != list->count; i++) {
            if (list->entries[i].actor != NULL && fn_80030A30(&list->entries[i])) {
                Vec30B10 v;
                Mtx30B10 m;

                if ((list->entries[i].actor->type == 4
                     && fn_80133FFC("buttongen.lvl", *list->entries[i].actor->name) == 0)
                    || list->entries[i].actor->type == 0x4F) {
                    Actor30B10 *a = list->entries[i].actor;
                    f32 d;

                    fn_8016FFF0(a->node, &m);
                    copy(&v, &a->pos);
                    fn_80187210(&v, &m);
                    d = fn_80185FA8(&pos, &v);
                    if (d < best) {
                        other = a;
                        best = d;
                        item = NULL;
                    }
                }
                if (list->entries[i].type == 1) {
                    Actor30B10 *a = list->entries[i].actor;

                    if (a != NULL && (a->type == 0x19 || a->type == 0x17)) {
                        f32 d;

                        fn_8016FFF0(a->node, &m);
                        copy(&v, &a->pos);
                        fn_80187210(&v, &m);
                        d = fn_80185FA8(&pos, &v);
                        if (d < best) {
                            other = a;
                            best = d;
                            item = NULL;
                        }
                    }
                }
                {
                    Vec30B10 *it = list->entries[i].item;

                    if (it != NULL) {
                        Actor30B10 *a = list->entries[i].actor;
                        f32 d;

                        fn_8016FFF0(it, &m);
                        copy(&v, it);
                        fn_80187210(&v, &m);
                        d = fn_80185FA8(&pos, &v);
                        if (d < best) {
                            item = it;
                            other = a;
                            best = d;
                        }
                    }
                }
            }
        }
        state->angle = fn_800419FC(state->mtx.m[2][0], state->mtx.m[2][2]);
        {
            Vec30B10 a;
            Vec30B10 b;
            Vec30B10 diff;
            Mtx30B10 m;

            if (item != NULL) {
                fn_8016FFF0(item, &m);
                copy(&a, item);
            } else if (other != NULL) {
                fn_8016FFF0(other->node, &m);
                copy(&a, &other->pos);
            }
            if (other != NULL || item != NULL) {
                fn_80187210(&a, &m);
                copy(&b, (Vec30B10 *)(obj + 0xE4));
                fn_80187210(&b, &state->mtx);
                fn_80185E34(&diff, &a, &b);
                diff.y = 0.0f;
                if (fn_8018566C(fn_8000447C(fn_800419FC(diff.x, diff.z), state->angle)) > 1.0471976f) {
                    other = NULL;
                    item = NULL;
                }
            }
        }
        state->target = other;
        state->targetItem = item;
        break;
    }
    }
    state->unk0 = 0x1B;
}
