#include "common.h"

typedef struct { u8 pad0[0x10]; s16 pressed; u8 pad12[6]; } Button_800C1210;
typedef struct { u8 pad0[0x10]; Button_800C1210 *buttons; } Pad_800C1210;

extern Pad_800C1210 *lbl_8026BEAC;
extern int lbl_8026C100, lbl_8026C1CC, lbl_8026C1DC, lbl_8026C1E0, lbl_8026C1E4, lbl_8026C1F4, lbl_8026C1F8, lbl_8026C224;
extern u32 lbl_8026C104, lbl_8026C108;
extern f32 lbl_8026C10C, lbl_8026A710;
extern void *fn_80129684(const char *);
extern void fn_80128CEC(void *, int);
extern void fn_800AAA68(void);
extern int fn_800CCF98(void);
extern void fn_800C10D8(int);
extern void fn_80056E08(void);
extern void fn_80063C44(void);
extern void fn_80063CE8(void);
extern int fn_80063CC4(void);

int fn_800C1210(void)
{
    int up = 0;
    int down = 0;

    if (lbl_8026BEAC->buttons[lbl_8026C1F4].pressed != 0 || lbl_8026BEAC->buttons[lbl_8026C1CC].pressed == -1) {
        up = 1;
    }
    if (lbl_8026BEAC->buttons[lbl_8026C1F8].pressed != 0 || lbl_8026BEAC->buttons[lbl_8026C1CC].pressed == 1) {
        down = 1;
    }
    switch (lbl_8026C104) {
    case 0:
        lbl_8026C108 = 1;
        lbl_8026C104 = 1;
        break;
    case 1:
        if (up && lbl_8026C108 > 0) {
            fn_80128CEC(fn_80129684("extrasfx.cursorsound"), 0);
            lbl_8026C108--;
        }
        if (down && lbl_8026C108 < 1) {
            fn_80128CEC(fn_80129684("extrasfx.cursorsound"), 0);
            lbl_8026C108++;
        }
        if (lbl_8026BEAC->buttons[lbl_8026C1DC].pressed != 0 || lbl_8026BEAC->buttons[lbl_8026C1E0].pressed != 0) {
            if (lbl_8026C108 == 0) {
                fn_80128CEC(fn_80129684("extrasfx.selectsound"), 0);
                lbl_8026C104 = 2;
                break;
            }
        } else if (lbl_8026BEAC->buttons[lbl_8026C1E4].pressed == 0) {
            break;
        }
        fn_80128CEC(fn_80129684("extrasfx.cancelsound"), 0);
        fn_800AAA68();
        break;
    case 2:
        if (lbl_8026C100 == 10) {
            fn_800C10D8(fn_800CCF98());
        } else {
            fn_80056E08();
            lbl_8026C104 = 3;
        }
        break;
    case 3:
        fn_80063C44();
        lbl_8026C104 = 4;
        lbl_8026C10C = 0.0f;
        break;
    case 4:
        lbl_8026C10C += lbl_8026A710;
        fn_80063CE8();
        if (fn_80063CC4() != 0) {
            lbl_8026C224 = lbl_8026C100;
            return 1;
        }
        break;
    }
    return 0;
}
