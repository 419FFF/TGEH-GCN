#include "common.h"

typedef struct {
    f32 value;
    u8 pad4[0x14];
} AxisCC1E0;

typedef struct {
    u8 pad0[0xC];
    u32 count;
    AxisCC1E0 *axes;
} InputCC1E0;

typedef struct {
    f32 x, y, z;
} VecCC1E0;

extern InputCC1E0 *lbl_8026BEAC;
extern f32 lbl_8026A710;
extern s32 lbl_8026A718;
extern s32 lbl_8026A858;
extern s32 lbl_8026A860;
extern s32 lbl_8026A868;
extern s32 lbl_8026A86C;
extern s32 lbl_8026A874;
extern s32 lbl_8026A878;
extern f32 lbl_8026A87C;
extern f32 lbl_8026A88C;
extern s32 lbl_8026A890;
extern s32 lbl_8026A894;
extern s32 lbl_8026A8A0;
extern s32 lbl_8026C14C;
extern s32 lbl_8026C168;

extern void fn_800CC064(void);
extern void fn_800CC1B8(void);
extern void fn_800CC14C(s32);
extern void fn_800B282C(s32);
extern s32 fn_80125B64(void);
extern const char *fn_80125B6C(const char *);
extern s32 fn_80129684(const char *);
extern void fn_80128CEC(s32, s32);
extern void fn_80104F4C(void);
extern void fn_800CC010(s32);
extern void fn_800CBFD8(s32);
extern void fn_800CBE9C(s32, s32);
extern s32 fn_800ADFD8(s32);
extern void fn_8003DE8C(s32, VecCC1E0 *);

void fn_800CC1E0(void)
{
    AxisCC1E0 *axes;
    s32 sel;

    lbl_8026A868++;
    if (lbl_8026A874 != 0) {
        fn_800CC064();
        lbl_8026A874 = 0;
    }
    axes = lbl_8026BEAC->axes;
    lbl_8026A87C += lbl_8026A710;
    switch (lbl_8026A878) {
    case 1:
        break;
    case 2:
        fn_800CC1B8();
        lbl_8026A878 = 3;
        fn_800CC14C(1);
        break;
    case 3:
        if (lbl_8026A87C > 5.0f) {
            lbl_8026A878 = 4;
            fn_800B282C(1);
            if (fn_80125B64() == 1) {
                fn_80128CEC(fn_80129684("extrasfxLS.SFX_Go"), 0);
            } else {
                fn_80128CEC(fn_80129684(fn_80125B6C("extrasfx.sfx_Go")), 0);
            }
            lbl_8026A87C = 0.0f;
            fn_800CC14C(0);
        } else if (lbl_8026A87C > lbl_8026A88C) {
            if (lbl_8026A88C > 3.5f) {
                lbl_8026A88C = 5.0f;
                if (fn_80125B64() == 1) {
                    fn_80128CEC(fn_80129684("extrasfxLS.SFX_1"), 0);
                } else {
                    fn_80128CEC(fn_80129684(fn_80125B6C("extrasfx.sfx_1")), 0);
                }
            } else if (lbl_8026A88C > 2.5f) {
                lbl_8026A88C = 4.0f;
                if (fn_80125B64() == 1) {
                    fn_80128CEC(fn_80129684("extrasfxLS.SFX_2"), 0);
                } else {
                    fn_80128CEC(fn_80129684(fn_80125B6C("extrasfx.sfx_2")), 0);
                }
            } else {
                lbl_8026A88C = 3.0f;
                if (fn_80125B64() == 1) {
                    fn_80128CEC(fn_80129684("extrasfxLS.SFX_3"), 0);
                } else {
                    fn_80128CEC(fn_80129684(fn_80125B6C("extrasfx.sfx_3")), 0);
                }
            }
        }
        break;
    case 4:
        fn_800CC1B8();
        if (lbl_8026A87C > 1.0f) {
            lbl_8026A878 = 5;
            lbl_8026A87C = 0.0f;
        }
        break;
    case 0:
    case 5:
        fn_800CC1B8();
        break;
    case 6:
        if (lbl_8026A87C > 3.0f) {
            lbl_8026A878 = 1;
            fn_800CC14C(0);
            if (lbl_8026A858 == 2) {
                lbl_8026A718 = 1;
            }
            if (lbl_8026A858 == 5) {
                fn_80104F4C();
            }
            fn_800CC010(lbl_8026A858);
            return;
        }
        break;
    case 7:
        if (lbl_8026A87C > 3.0f) {
            sel = lbl_8026A894;
            if (sel == 0) {
                goto quit;
            }
            lbl_8026A878 = 8;
        }
        break;
    case 8:
        if (axes[lbl_8026C14C].value > 0.5f || axes[10].value > 0.5f) {
            if (lbl_8026A890 == 0) {
                fn_80128CEC(fn_80129684("extrasfx.cursorsound"), 0);
            }
            lbl_8026A890 = 1;
        }
        if (lbl_8026BEAC->axes[lbl_8026C14C].value < -0.5f || lbl_8026BEAC->axes[11].value > 0.5f) {
            if (lbl_8026A890 != 0) {
                fn_80128CEC(fn_80129684("extrasfx.cursorsound"), 0);
            }
            lbl_8026A890 = 0;
        }
        if (lbl_8026BEAC->axes[lbl_8026C168].value > 0.0f) {
            fn_80128CEC(fn_80129684("extrasfx.selectsound"), 0);
            sel = lbl_8026A890;
            if (sel != 0) {
                s32 next = lbl_8026A858;

                lbl_8026A878 = 1;
                fn_800CC010(next);
                fn_800CBE9C(next, lbl_8026A860);
                return;
            }
        quit:
            lbl_8026A878 = 1;
            fn_800CC14C(0);
            fn_800CBFD8(lbl_8026A858);
            lbl_8026A8A0 = sel;
            fn_800CC010(lbl_8026A858);
            return;
        }
        break;
    }
    if (lbl_8026A86C != 0 && lbl_8026A868 > 25) {
        s32 handle = fn_800ADFD8(lbl_8026A86C);
        VecCC1E0 pos = { 0.0f, 0.0f, 100.0f };

        fn_8003DE8C(handle, &pos);
        lbl_8026A86C = 0;
    }
}
