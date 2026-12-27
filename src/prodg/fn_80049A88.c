#include "common.h"

typedef struct { float x, y, z, w; } Vec49A88;
typedef struct { float x, y, z; } Pos49A88;
typedef struct { char unk0[0x2c]; int unk2C; char unk30[0x68]; int unk98; char unk9C[0x48]; Pos49A88 pos; } Actor49A88;
typedef struct { char unk0[0x168]; float unk168; char unk16C[8]; int unk174; char unk178; unsigned char unk179; } State49A88;
typedef struct { float m[16]; } Mtx49A88;
extern Actor49A88 *lbl_8026BE9C;
extern int lbl_8026BEDC;
extern void fn_80186980(Mtx49A88 *);
extern void fn_801700B4(int, int *);
extern void fn_80187210(Vec49A88 *, int);
extern void fn_80186174(Vec49A88 *);
extern void fn_8018710C(Vec49A88 *, int);
extern float fn_800419FC(float, float);
extern void fn_80159464(int);
extern void *fn_80133F68();
extern void fn_80069614(Mtx49A88 *, Vec49A88 *, int);
extern void fn_801693D0(int);
extern void fn_801592D4(int, int, Mtx49A88 *);
extern void fn_80169414(void);

static inline void copy49A88(Vec49A88 *d, Pos49A88 *s)
{
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

void fn_80049A88(Actor49A88 *actor, State49A88 *state, int active)
{
    Mtx49A88 mtx;
    Vec49A88 vec;
    Vec49A88 other;
    Vec49A88 delta;
    int h;
    int h2;
    float angle;

    fn_80186980(&mtx);
    if (active) {
        state->unk179 = 0;
        copy49A88(&vec, &actor->pos);
        fn_801700B4(actor->unk2C, &h);
        fn_80187210(&vec, h);
        copy49A88(&other, &lbl_8026BE9C->pos);
        fn_801700B4(lbl_8026BE9C->unk2C, &h2);
        fn_80187210(&other, h2);
        delta.x = other.x - vec.x;
        delta.y = 0.0f;
        delta.z = other.z - vec.z;
        fn_80186174(&delta);
        fn_8018710C(&delta, h);
        angle = fn_800419FC(delta.x, delta.z);
        if (angle > 3.14159274f) {
            angle -= 6.28318548f;
        }
    } else if (!state->unk179) {
        if (state->unk168 == 0.0f) {
            state->unk179 = 1;
            fn_80159464(actor->unk98);
        }
        angle = 0.0f;
    }
    if (!state->unk179) {
        if (state->unk168 < angle - 0.2f) {
            state->unk168 += 0.2f;
        } else if (state->unk168 > angle + 0.2f) {
            state->unk168 -= 0.2f;
        } else {
            state->unk168 = angle;
        }
        if (state->unk168 > 0.785398163f) {
            state->unk168 = 0.785398163f;
        } else if (state->unk168 < -0.785398163f) {
            state->unk168 = -0.785398163f;
        }
        fn_80133F68(&vec, 0, 0x10);
        vec.w = state->unk168;
        vec.y = 1.0f;
        fn_80069614(&mtx, &vec, 0);
        fn_801693D0(lbl_8026BEDC);
        fn_801592D4(actor->unk98, state->unk174, &mtx);
        fn_80169414();
    }
}
