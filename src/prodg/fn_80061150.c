#include "common.h"

typedef struct {
    f32 x, y, z, w;
} Vec61150;
typedef struct {
    f32 m[4][4];
} Mtx61150;
typedef struct {
    u8 pad0[0xDC];
    f32 unkDC;
    f32 unkE0;
} Camera61150;
typedef struct {
    f32 value;
    u8 pad4[0xC];
    s16 unk10;
    u8 pad12[6];
} Input61150;
typedef struct {
    u8 pad0[0x10];
    Input61150 *inputs;
} Game61150;
typedef struct {
    u8 pad0[0x100];
    s32 *state;
} Player61150;

extern f32 lbl_8026BE94;
extern f32 lbl_8026BA40;
extern char lbl_801E1040[];
extern char lbl_801E1054[];
extern char lbl_801E1068[];
extern void *lbl_8026BA0C;
extern Camera61150 *lbl_8026C218;
extern f32 lbl_8026BA10;
extern f32 lbl_8026BA14;
extern s32 lbl_8026BA44;
extern Game61150 *lbl_8026BEAC;
extern s32 lbl_8026C148;
extern s32 lbl_8026C14C;
extern s32 lbl_8026C1AC;
extern f32 lbl_8026BA2C;
extern f32 lbl_8026BA30;
extern Mtx61150 lbl_8021827C;
extern Player61150 *lbl_8026BE9C;
extern s32 lbl_8026BA00;
extern s32 lbl_8026BF3C;

extern s32 fn_80129FD8(void);
extern void fn_801267A4(char *, char *, char *);
extern void fn_8016FFF0(void *, Mtx61150 *);
extern void fn_801700B4(void *, Mtx61150 **);
extern void fn_801863D0(Vec61150 *, f32);
extern void fn_80187210(Vec61150 *, Mtx61150 *);
extern s32 fn_800B2834(void);
extern f32 fn_8018566C(f32);
extern void fn_8016FB30(void *, Mtx61150 *, s32);
extern s32 fn_800CCCA4(s32);
extern void fn_80186980(Mtx61150 *);
extern void fn_80187790(Mtx61150 *, f32);
extern void fn_801876F4(Mtx61150 *, f32);
extern void fn_801869D4(Mtx61150 *, Mtx61150 *, Mtx61150 *);
extern s32 fn_800B01EC(void);
extern void fn_80185E7C(f32 *);
extern void fn_800610CC(s32, s32, Vec61150 *, Vec61150 *);
extern s32 fn_800CCFC4(void);
extern void fn_8005B068(s32);

void fn_80061150(void) {
    inline void copy(Vec61150 *dst, f32 *src) {
        dst->x = src[0];
        dst->y = src[1];
        dst->z = src[2];
        dst->w = src[3];
    }
    Mtx61150 mtx;
    Mtx61150 pitch;
    Mtx61150 yaw;
    Vec61150 origin;
    Vec61150 target;
    Mtx61150 *view;
    Camera61150 *camera;

    if (lbl_8026BE94 > lbl_8026BA40) {
        if (fn_80129FD8() == 0) {
            fn_801267A4(lbl_801E1040, lbl_801E1054, lbl_801E1068);
            lbl_8026BA40 = lbl_8026BE94 + 8.0f;
        } else {
            lbl_8026BA40 = lbl_8026BE94 + 3.0f;
        }
    }

    camera = lbl_8026C218;
    fn_8016FFF0(lbl_8026BA0C, &mtx);
    fn_801700B4(lbl_8026C218, &view);
    copy(&origin, view->m[3]);
    target.x = (mtx.m[3][0] + lbl_8026BA10) / (camera->unkDC * 320.0f);
    target.y = -(mtx.m[3][1] + lbl_8026BA14) / (camera->unkE0 * 240.0f);
    target.z = 1.0f;
    target.w = 1.0f;
    fn_801863D0(&target, 10000.0f);
    fn_80187210(&target, view);

    if (lbl_8026BA44 != 0) {
        if (fn_800B2834()) {
            f32 x = lbl_8026BEAC->inputs[lbl_8026C148].value;
            f32 y = lbl_8026BEAC->inputs[lbl_8026C14C].value;

            x *= fn_8018566C(2.0f * x);
            y *= fn_8018566C(2.0f * y);
            mtx.m[3][0] += x * 20.0f;
            mtx.m[3][1] -= y * 20.0f;
            if (mtx.m[3][0] < -280.0f) {
                mtx.m[3][0] = -280.0f;
                lbl_8026BA2C -= 0.05f;
            }
            if (mtx.m[3][0] > 280.0f) {
                mtx.m[3][0] = 280.0f;
                lbl_8026BA2C += 0.05f;
            }
            if (mtx.m[3][1] < -200.0f) {
                mtx.m[3][1] = -200.0f;
                lbl_8026BA30 -= 0.05f;
                if (lbl_8026BA30 < -0.698131263f) {
                    lbl_8026BA30 = -0.698131263f;
                }
            }
            if (mtx.m[3][1] > 200.0f) {
                mtx.m[3][1] = 200.0f;
                lbl_8026BA30 += 0.05f;
                if (lbl_8026BA30 > 0.872664928f) {
                    lbl_8026BA30 = 0.872664928f;
                }
            }
        }
        fn_8016FB30(lbl_8026BA0C, &mtx, 0);
    } else {
        lbl_8026BA2C += lbl_8026BEAC->inputs[lbl_8026C148].value * 0.05f;
        lbl_8026BA30 -= lbl_8026BEAC->inputs[lbl_8026C14C].value * 0.05f;
        if (lbl_8026BA30 < -0.698131263f) {
            lbl_8026BA30 = -0.698131263f;
        }
        if (lbl_8026BA30 > 0.872664928f) {
            lbl_8026BA30 = 0.872664928f;
        }
    }

    if (fn_800CCCA4(8) == 0) {
        fn_8016FFF0(lbl_8026C218, &mtx);
        fn_80186980(&pitch);
        fn_80186980(&yaw);
        fn_80187790(&pitch, lbl_8026BA2C);
        fn_801876F4(&yaw, lbl_8026BA30);
        fn_801869D4(&mtx, &yaw, &pitch);
        fn_8016FB30(lbl_8026C218, &mtx, 0);
    } else {
        fn_8016FB30(lbl_8026C218, &lbl_8021827C, 0);
    }

    switch (*lbl_8026BE9C->state) {
    default:
        if (fn_800CCCA4(0xC) == 0) {
            fn_8005B068(3);
        }
        break;
    case 2:
    case 3:
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13: {
        s32 pressed = 1;

        if (lbl_8026BA00 == 1) {
            if (!(fn_800B01EC() & 0x40)) {
                pressed = 0;
            }
            if (lbl_8026BF3C == 0) {
                pressed = 0;
            }
        } else {
            pressed = 0;
        }
        if (pressed) {
            lbl_8026BA40 = lbl_8026BE94 + 8.0f;
        }
        fn_80185E7C(&lbl_8026BA10);
        fn_800610CC(pressed, lbl_8026BA00, &origin, &target);
        if (lbl_8026BEAC->inputs[lbl_8026C1AC].unk10 != 0 && fn_800CCFC4()) {
            if (fn_800CCCA4(0xC)) {
                fn_8005B068(0x16);
            } else {
                fn_8005B068(3);
            }
        } else {
            s32 mode = lbl_8026BA00;

            lbl_8026BA44 = 0;
            if (mode == 1 && (fn_800B01EC() & 0x40)) {
                lbl_8026BA44 = mode;
            }
        }
        break;
    }
    }
}
