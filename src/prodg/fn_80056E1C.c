#include "common.h"

typedef struct {
    u8 pad0[0x10];
    s16 pressed;
    u8 pad12[6];
} Input_56E1C;
typedef struct {
    u8 pad0[0x10];
    Input_56E1C *inputs;
} Pad_56E1C;

extern Pad_56E1C *lbl_8026BEAC;
extern s32 lbl_8026C1CC;
extern s32 lbl_8026C1D0;
extern s32 lbl_8026C1DC;
extern s32 lbl_8026C1E0;
extern s32 lbl_8026C1E4;
extern s32 lbl_8026C1EC;
extern s32 lbl_8026C1F0;
extern s32 lbl_8026C1F4;
extern s32 lbl_8026C1F8;
extern s32 lbl_8026C228;
extern u32 lbl_8026A400;
extern s32 lbl_8026A714;
extern s32 lbl_8026B940;
extern u32 lbl_8026B944;
extern u32 lbl_8026B948;
extern s32 lbl_8026B94C;
extern s32 lbl_8026B954;

extern void fn_800AA71C(s32);
extern void fn_800AAA68(void);
extern void fn_800AFA18(void);
extern s32 fn_800C6438(void);
extern void fn_800C6440(s32);
extern s32 fn_800C6444(void);
extern void fn_800C644C(s32, s32);
extern void fn_800C65AC(s32);
extern u32 fn_800C71E4(s32);
extern void fn_80128CEC(s32, s32);
extern s32 fn_80129684(const char *);
extern void fn_80188CB0(s32, s32);

#define MENU_SOUND(name) fn_80128CEC(fn_80129684(name), 0)

#define MENU_ANSWER(name, answer) \
    {                             \
        MENU_SOUND(name);         \
        fn_800C65AC(answer);      \
    }

#define MENU_MOVE(max)                               \
    if (up && lbl_8026B948 > 0) {                    \
        MENU_SOUND("extrasfx.cursorsound");          \
        lbl_8026B948--;                              \
    }                                                \
    if (down && lbl_8026B948 < (max)) {              \
        MENU_SOUND("extrasfx.cursorsound");          \
        lbl_8026B948++;                              \
    }

#define MENU_YES_NO()                                        \
    switch (lbl_8026B948) {                                  \
    case 0:                                                  \
        MENU_ANSWER("extrasfx.selectsound", 0);              \
        break;                                               \
    case 1:                                                  \
        MENU_ANSWER("extrasfx.cancelsound", 1);              \
        lbl_8026B940 = 0;                                    \
        break;                                               \
    }

#define MENU_SAVE()                                          \
    switch (lbl_8026B948) {                                  \
    case 0:                                                  \
        MENU_ANSWER("extrasfx.selectsound", 7);              \
        break;                                               \
    case 1:                                                  \
        MENU_ANSWER("extrasfx.cancelsound", 8);              \
        break;                                               \
    }

void fn_80056E1C(void)
{
    s32 up = 0;
    s32 down = 0;
    s32 changed = 0;
    s16 select;
    s16 back;
    u32 screen;

    if (lbl_8026BEAC->inputs[lbl_8026C1EC].pressed != 0 || lbl_8026BEAC->inputs[lbl_8026C1D0].pressed == 1) {
        up = 1;
    }
    if (lbl_8026BEAC->inputs[lbl_8026C1F0].pressed != 0 || lbl_8026BEAC->inputs[lbl_8026C1D0].pressed == -1) {
        down = 1;
    }
    if (lbl_8026BEAC->inputs[lbl_8026C1F4].pressed != 0 || lbl_8026BEAC->inputs[lbl_8026C1CC].pressed == -1) {
        up = 1;
    }
    if (lbl_8026BEAC->inputs[lbl_8026C1F8].pressed != 0 || lbl_8026BEAC->inputs[lbl_8026C1CC].pressed == 1) {
        down = 1;
    }
    select = lbl_8026BEAC->inputs[lbl_8026C1DC].pressed | lbl_8026BEAC->inputs[lbl_8026C1E0].pressed;
    back = lbl_8026BEAC->inputs[lbl_8026C1E4].pressed;

    if (lbl_8026B944 != 1) {
        switch (lbl_8026B944) {
        case 0x10:
            if (fn_800C6444() == -1) {
                lbl_8026B944 = 3;
            }
            MENU_MOVE(1);
            if (select) {
                switch (lbl_8026B948) {
                case 0:
                    MENU_SOUND("extrasfx.selectsound");
                    lbl_8026B944 = 0;
                    break;
                case 1:
                    MENU_SOUND("extrasfx.cancelsound");
                    lbl_8026B944 = 3;
                    break;
                }
            }
            if (back) {
                MENU_SOUND("extrasfx.cancelsound");
                lbl_8026B944 = 0x12;
                lbl_8026B954 = 0;
            }
            fn_80188CB0(0, 1);
            break;
        case 0:
            fn_800AFA18();
            lbl_8026B944 = 1;
            lbl_8026A714 = 2;
            fn_800C71E4(1);
            fn_800C6440(0);
            lbl_8026B94C = fn_800C6444();
            if (lbl_8026B94C != -1) {
                lbl_8026B940 = 1;
            } else {
                lbl_8026B944 = 3;
            }
            break;
        case 0x12:
            fn_800AAA68();
            break;
        case 3:
            fn_800AAA68();
            if (lbl_8026B954) {
                fn_800AA71C(5);
            }
            lbl_8026A714 = 0xA;
            break;
        case 0x11:
            if (fn_800C6438() == 0x28) {
                lbl_8026B944 = 1;
            } else if (fn_800C71E4(1) == 0xB) {
                if (changed) {
                    lbl_8026B948 = 0;
                }
                if (select) {
                    MENU_SOUND("extrasfx.selectsound");
                    lbl_8026B944 = 3;
                }
            }
            break;
        }
    } else {
        screen = fn_800C71E4(1);
        if (lbl_8026A400 != screen) {
            changed = 1;
        }
        lbl_8026A400 = screen;
        switch (screen) {
        case 3:
            if (changed) {
                lbl_8026B948 = 0;
            }
            MENU_MOVE(1);
            if (select) {
                switch (lbl_8026B948) {
                case 0:
                    MENU_ANSWER("extrasfx.selectsound", 0);
                    break;
                case 1:
                    MENU_ANSWER("extrasfx.cancelsound", 1);
                    break;
                }
            }
            break;
        case 5:
            if (changed) {
                lbl_8026B948 = 0;
            }
            MENU_MOVE(2);
            if (select) {
                switch (lbl_8026B948) {
                case 0:
                    MENU_ANSWER("extrasfx.selectsound", 0);
                    break;
                case 1:
                    MENU_ANSWER("extrasfx.selectsound", 2);
                    break;
                case 2:
                    MENU_ANSWER("extrasfx.selectsound", 1);
                    break;
                }
            }
            break;
        case 6:
        case 0x1B:
            if (changed) {
                lbl_8026B948 = 0;
            }
            if (select) {
                MENU_ANSWER("extrasfx.selectsound", 3);
            }
            break;
        case 9:
            if (changed) {
                lbl_8026B948 = 0;
            }
            MENU_MOVE(1);
            if (select) {
                MENU_SAVE();
            }
            break;
        case 0xB:
            lbl_8026B94C = fn_800C6444();
            fn_800C644C(lbl_8026B94C, 1);
            lbl_8026B940 = 0;
            break;
        case 0x1C:
            if (lbl_8026B940) {
                lbl_8026B94C = fn_800C6444();
                fn_800C644C(lbl_8026B94C, 1);
                lbl_8026B940 = 0;
            } else {
                if (changed) {
                    lbl_8026B948 = 0;
                }
                if (select) {
                    MENU_SOUND("extrasfx.selectsound");
                    lbl_8026B944 = 3;
                }
            }
            break;
        case 0x31:
            lbl_8026B944 = 0x11;
            fn_800C65AC(3);
            break;
        case 0x19:
            if (changed) {
                lbl_8026B948 = 0;
            }
            MENU_MOVE(1);
            if (select) {
                switch (lbl_8026B948) {
                case 0:
                    MENU_ANSWER("extrasfx.selectsound", 3);
                    break;
                case 1:
                    MENU_ANSWER("extrasfx.cancelsound", 1);
                    lbl_8026B940 = 0;
                    break;
                }
            }
            break;
        case 0x2E:
            if (changed) {
                lbl_8026B948 = 0;
            }
            if (select) {
                lbl_8026B940 = 1;
                MENU_ANSWER("extrasfx.selectsound", 3);
            }
            break;
        case 0x1D:
            if (changed) {
                lbl_8026B948 = 0;
            }
            MENU_MOVE(1);
            if (select) {
                MENU_YES_NO();
            }
            break;
        case 0x27:
            if (changed) {
                lbl_8026B948 = 0;
            }
            MENU_MOVE(1);
            if (select) {
                MENU_YES_NO();
            }
            break;
        case 0x12C:
            if (changed) {
                lbl_8026B948 = 0;
            }
            if (select) {
                MENU_ANSWER("extrasfx.cancelsound", 3);
            }
            break;
        case 0x13:
            if (changed) {
                lbl_8026B948 = 0;
            }
            MENU_MOVE(1);
            if (select) {
                MENU_YES_NO();
            }
            break;
        case 0x14:
            if (changed) {
                lbl_8026B948 = 0;
            }
            MENU_MOVE(1);
            if (select) {
                if (lbl_8026C228 == 1) {
                    MENU_SAVE();
                } else {
                    MENU_YES_NO();
                }
            }
            break;
        case 0x18:
            if (changed) {
                lbl_8026B948 = 0;
            }
            MENU_MOVE(2);
            if (select) {
                switch (lbl_8026B948) {
                case 0:
                    MENU_ANSWER("extrasfx.selectsound", 5);
                    break;
                case 1:
                    MENU_ANSWER("extrasfx.cancelsound", 0);
                    break;
                case 2:
                    MENU_ANSWER("extrasfx.cancelsound", 1);
                    lbl_8026B940 = 0;
                    break;
                }
            }
            break;
        case 0x28:
            if (changed) {
                lbl_8026B948 = 0;
            }
            MENU_MOVE(1);
            if (select) {
                MENU_YES_NO();
            }
            break;
        case 0x29:
            if (changed) {
                lbl_8026B948 = 0;
            }
            MENU_MOVE(1);
            if (select) {
                MENU_YES_NO();
            }
            break;
        case 0x2A:
            if (changed) {
                lbl_8026B948 = 0;
            }
            MENU_MOVE(1);
            if (select) {
                MENU_YES_NO();
            }
            break;
        case 0x2F:
            fn_800C65AC(3);
            break;
        case 0x2C:
            if (changed) {
                lbl_8026B948 = 1;
            }
            MENU_MOVE(1);
            if (select) {
                switch (lbl_8026B948) {
                case 0:
                    MENU_ANSWER("extrasfx.selectsound", 3);
                    break;
                case 1:
                    MENU_ANSWER("extrasfx.cancelsound", 1);
                    lbl_8026B940 = 0;
                    break;
                }
            }
            break;
        }
    }
}
