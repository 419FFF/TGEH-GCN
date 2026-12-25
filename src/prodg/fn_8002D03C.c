#include "common.h"

typedef struct State2D03C {
    s32 anim;
    s32 unk4;
    u32 timer;
    f32 time;
} State2D03C;

typedef struct Ctl2D03C {
    s32 unk0;
    u8 pad4[0x2FC];
    s32 handle;
    u8 pad304[0x2C];
    State2D03C state;
    u8 pad340[4];
    s32 unk344;
    u8 pad348[0xC];
    f32 unk354;
} Ctl2D03C;

typedef struct Obj2D03C {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[4];
    f32 unk34;
    u8 pad38[0x2C];
    u8 model[4];
} Obj2D03C;

typedef struct Frames2D03C {
    u32 start;
    u32 end;
    f32 speed;
} Frames2D03C;

typedef struct Axis2D03C {
    f32 value;
    u8 pad4[0x14];
} Axis2D03C;

typedef struct Input2D03C {
    u8 pad0[0xC];
    u32 count;
    Axis2D03C *axes;
} Input2D03C;

extern s32 lbl_8026B968;
extern s32 lbl_8026B8E4;
extern f32 lbl_8026BE94;
extern Obj2D03C *lbl_8026BEA0;
extern Input2D03C *lbl_8026BEAC;
extern s32 lbl_8026BEB0;

extern s32 fn_8002CACC(Obj2D03C *, Ctl2D03C *);
extern Frames2D03C *fn_800AE1D0(Obj2D03C *, const char *, s32);
extern void fn_800B31A8(s32, s32, s32, s32, f32, f32);
extern f32 fn_800B3A64(void *);
extern void fn_800B39CC(void *, s32, u32, u32, f32, f32);
extern void fn_800B3A9C(void *, f32);
extern void fn_8016FFF0(s32, f32 (*)[4]);
extern void fn_80022588(Obj2D03C *, f32 *);

void fn_8002D03C(Obj2D03C *o, Ctl2D03C *c)
{
    State2D03C *s = &c->state;
    f32 v[4];
    f32 m[4][4];
    Frames2D03C *p;
    f32 t;
    s32 st;
    s32 next;
    u32 i;

    if (lbl_8026B968 == 4) {
        return;
    }
    st = fn_8002CACC(o, c);
    if (c->state.anim != st || s->timer != 0) {
        switch (c->state.anim) {
        case 1:
            p = fn_800AE1D0(o, "AnimationFramesPaddle", 0);
            break;
        case 2:
            p = fn_800AE1D0(o, "AnimationFramesSwim", 0);
            break;
        case 3:
            p = fn_800AE1D0(o, "AnimationFramesMotor", 0);
            break;
        default:
            p = fn_800AE1D0(o, "AnimationFramesTread", 0);
            break;
        }
        if (o == lbl_8026BEA0 && s->timer == 0) {
            if (s->anim == 0) {
                fn_800B31A8(c->handle, 1, 0, 0xFFFF, 25.0f, 0.0f);
            } else if (st == 0) {
                fn_800B31A8(c->handle, 4, 0, 0xFFFF, 25.0f, 0.0f);
            }
        }
        if (p->start == p->end) {
            t = 0.0f;
        } else {
            f32 frame = fn_800B3A64(o->model);
            t = (frame - p->start) / (p->end - p->start);
        }
        if (t < 0.0f) {
            t = 0.0f;
        }
        if (t > 1.0f) {
            t = 1.0f;
        }
        switch (st) {
        case 0:
            p = fn_800AE1D0(o, "AnimationFramesTread", 0);
            next = 4;
            lbl_8026BEB0 = 0;
            break;
        case 1:
            p = fn_800AE1D0(o, "AnimationFramesPaddle", 0);
            next = 5;
            lbl_8026BEB0 = 1;
            break;
        case 2:
            p = fn_800AE1D0(o, "AnimationFramesSwim", 0);
            next = 6;
            lbl_8026BEB0 = 1;
            break;
        case 3:
            p = fn_800AE1D0(o, "AnimationFramesMotor", 0);
            next = 7;
            lbl_8026BEB0 = 0;
            break;
        }
        if (s->timer > 1) {
            t = (p->end - p->start) * t + p->start;
            if (o == lbl_8026BEA0) {
                if (s->anim != 0) {
                    if (st != 0) {
                        goto blend;
                    }
                    fn_800B39CC(o->model, 2, p->start, p->end, p->speed, 0.1f);
                } else {
                    fn_800B39CC(o->model, 2, p->start, p->end, p->speed, 0.0f);
                }
            } else {
            blend:
                fn_800B39CC(o->model, 2, p->start, p->end, p->speed, 0.2f);
                fn_800B3A9C(o->model, t);
            }
            s->anim = st;
            s->timer = 0;
            lbl_8026B8E4 = next;
        } else {
            s->timer++;
        }
    }
    for (i = 0; i < lbl_8026BEAC->count; i++) {
        if (lbl_8026BEAC->axes[i].value != 0.0f) {
            s->time = lbl_8026BE94;
        }
    }
    if (s->time + 5.0f < lbl_8026BE94) {
        if (c->unk344 != 1) {
            return;
        }
        c->unk0 = 0x16;
    }
    if (c->unk344 == 1) {
        fn_8016FFF0(o->unk2C, m);
        v[0] = m[3][0];
        v[1] = m[3][1];
        v[2] = m[3][2];
        v[1] = c->unk354 + (o->unk34 + o->unk34);
        fn_80022588(o, v);
    }
}
