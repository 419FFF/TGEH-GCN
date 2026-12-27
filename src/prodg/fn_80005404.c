#include "common.h"

typedef struct {
    int w[4];
} Value5404;

typedef struct {
    s32 id;
    u16 kind;
    u16 type;
    union {
        float f[4];
        struct {
            int a, b;
            float c;
        } s;
    } value;
} Param5404;

typedef struct {
    char unk0[4];
    u16 count;
    Param5404 *params;
} Defaults5404;

typedef struct {
    s32 id;
    u16 kind;
    u16 type;
    Value5404 value;
} Override5404;

typedef struct {
    char unk0[0xE];
    u16 count;
    Override5404 *params;
} Overrides5404;

typedef union {
    float f[4];
    struct {
        int a, b;
        float c;
    } s;
} Slot5404;

typedef struct {
    char unk0[0xC];
    s32 name;
    u16 flags;
    char unk12[3];
    u8 state;
    char unk16[6];
    Defaults5404 *defaults;
    Overrides5404 *overrides;
    Slot5404 *values;
    char unk28[4];
    void *model;
    char unk30[0x110];
    char unk140[0x2C];
} Actor5404;

typedef struct {
    u16 used;
    u16 id;
    Actor5404 *actor;
    char unk8[0x38];
} Entry5404;

typedef struct {
    char unk0[0x14];
    u32 count;
} Info5404;

typedef struct {
    Entry5404 e[1];
} List5404;

typedef struct {
    char unk0[0x1C];
    Info5404 *info;
    char unk20[8];
    List5404 *list;
} Manager5404;

extern const char lbl_801BBDE0[];
extern const float lbl_801BBDF0[];
extern Manager5404 *lbl_8026BF2C;
extern s32 lbl_8026C6CC;
extern int fn_801BBBA0(const char *, ...);
extern void fn_800AE2D0(Actor5404 *, s32, Value5404 *);
extern int fn_800AEBD8(Actor5404 *, float *);
extern void fn_800AED80(Actor5404 *);
extern void fn_800056D4(Actor5404 *, u8);
extern void fn_800930C0(void *, int, float);
extern void *fn_80133F68(void *, int, u32);
extern void fn_8016FB30(void *, float *, int);
extern void fn_8016FEC0(void *);

void fn_80005404(Actor5404 *actor)
{
    Value5404 value;
    float matrix[16];
    float *mtx = matrix;
    u32 i;
    int n = 0;

    fn_801BBBA0(lbl_801BBDE0, actor->name);
    for (i = 0; i < actor->defaults->count; i++) {
        if (actor->defaults->params[i].kind == 2) {
            switch (actor->defaults->params[i].type) {
            case 0:
                actor->values[n].f[0] = actor->defaults->params[i].value.f[0];
                break;
            case 2:
                actor->values[n].f[0] = actor->defaults->params[i].value.f[0];
                actor->values[n].f[1] = actor->defaults->params[i].value.f[1];
                actor->values[n].f[2] = actor->defaults->params[i].value.f[2];
                actor->values[n].f[3] = actor->defaults->params[i].value.f[3];
                break;
            case 3:
                actor->values[n].s.a = actor->defaults->params[i].value.s.a;
                actor->values[n].s.b = actor->defaults->params[i].value.s.b;
                actor->values[n].s.c = actor->defaults->params[i].value.s.c;
                break;
            }
            n++;
        }
    }
    if (actor->overrides) {
        for (i = 0; i < actor->overrides->count; i++) {
            if (actor->overrides->params[i].type != 1) {
                value = actor->overrides->params[i].value;
                fn_800AE2D0(actor, actor->overrides->params[i].id, &value);
            }
        }
    }
    if (fn_800AEBD8(actor, mtx)) {
        fn_8016FB30(actor->model, mtx, 1);
        fn_8016FEC0(actor->model);
    }
    fn_80133F68(actor->unk140, 0, 0x2C);
    fn_800930C0(actor->model, 1, lbl_801BBDF0[0]);
    fn_800AED80(actor);
    fn_800056D4(actor, actor->state);
    actor->flags &= ~0x100;
    for (i = 0; i < lbl_8026BF2C->info->count; i++) {
        Entry5404 *e = &lbl_8026BF2C->list->e[i];

        if (e->id == lbl_8026C6CC && e->actor == actor) {
            lbl_8026BF2C->list->e[i].used = 1;
        }
    }
}
