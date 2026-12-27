#include "common.h"

void fn_800DCAF8(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f) {
    typedef struct Stick {
        u8 pad0[0xA0];
        f32 x;
        f32 y;
        u8 padA8[0xDF4 - 0xA8];
        s32 active;
        u8 padDF8[0x1184 - 0xDF8];
        f32 oldX;
        f32 oldY;
    } Stick;
    typedef struct Axis {
        f32 value;
        u8 pad4[0x14];
    } Axis;
    typedef struct Ctl {
        u8 pad0[0x10];
        Axis *axes;
    } Ctl;
    extern Stick lbl_80217090;
    extern Ctl *lbl_8026BEAC;
    extern s32 lbl_8026C148;
    extern s32 lbl_8026C14C;
    extern f32 lbl_8026A710;
    Stick *p = &lbl_80217090;

    if (p->active != 0) {
        p->oldX = p->x;
        p->oldY = p->y;
        p->x += lbl_8026BEAC->axes[lbl_8026C148].value * 3.0f * lbl_8026A710;
        p->y += lbl_8026BEAC->axes[lbl_8026C14C].value * 3.0f * lbl_8026A710;
        p->x *= 0.965f;
        p->y *= 0.965f;
        if (p->x > 1.0f) {
            p->x = 1.0f;
        }
        if (p->x < -1.0f) {
            p->x = -1.0f;
        }
        if (p->y > 1.0f) {
            p->y = 1.0f;
        }
        if (p->y < -1.0f) {
            p->y = -1.0f;
        }
    }
}
