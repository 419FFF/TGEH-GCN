#include "common.h"

typedef enum {
    MENU_0, MENU_1, MENU_2, MENU_3, MENU_4, MENU_5, MENU_6, MENU_7,
    MENU_8, MENU_9, MENU_10, MENU_11, MENU_12, MENU_13, MENU_14, MENU_15
} MenuState;
typedef struct { char pad0[0x10]; short pressed; char pad12[6]; } Input8010FCB4;
typedef struct { char pad0[0x10]; Input8010FCB4 *inputs; } Pad8010FCB4;
typedef struct { int unk0; char pad4[0x2b4 - 4]; int unk2B4; } World8010FCB4;
typedef struct { int unk0; int unk4; int unk8; } Unk80225E64;
extern int lbl_8026B968;
extern int lbl_8026B96C;
extern MenuState lbl_8026C4B0;
extern MenuState lbl_8026C4A8;
extern float lbl_8026C4F8;
extern float lbl_8026C4FC;
extern int lbl_8026C4EC;
extern int lbl_8026C4BC;
extern int lbl_8026C4B4;
extern float lbl_8026C4CC;
extern World8010FCB4 lbl_80213414;
extern int lbl_8026C4F4;
extern int lbl_8026AB74;
extern int lbl_8026C500;
extern MenuState lbl_8026C4C8;
extern MenuState lbl_8026C4C4;
extern int lbl_80225E80[];
extern Pad8010FCB4 *lbl_8026BEAC;
extern int lbl_8026C180;
extern int lbl_8026C16C;
extern int lbl_8026C1E4;
extern int lbl_8026C158;
extern int lbl_8026C15C;
extern float lbl_8026C508;
extern float lbl_8026C504;
extern float lbl_8026C50C;
extern Unk80225E64 lbl_80225E64;
extern void fn_800B7EA4(int, int);
extern void fn_8010CCE8(void);
extern void fn_800AFA18(void);
extern void fn_8010CF64(void);
extern void fn_8016FEC0(int);
extern void fn_8010ECAC(void);
extern void fn_8010D4B0(void);
extern void fn_8010D878(void);
extern void fn_8010CD8C(void);
extern int fn_8010CC50(MenuState);
extern void fn_8010D1D8(int);
extern void fn_8010D774(void);
extern void fn_8010DC68(void);
extern void fn_8010FB48(MenuState *, MenuState *, MenuState);
extern void fn_8010DDB4(void);
extern int fn_80129684(char *);
extern void fn_80128CEC(int, int);
extern void fn_8010F060(void);
extern void fn_8010ED34(void);
extern void fn_8010F2C8(int);
extern void fn_8010D054(void);
extern int fn_800B01EC(void);
extern void fn_8010C3F4(int);
extern void fn_8010C770(void);

void fn_8010FCB4(void)
{
    int ready;
    int busy;
    int *locks[6];
    MenuState next;
    MenuState prev;

    if (lbl_8026B968 == 6 || lbl_8026B96C == 6)
        return;
    fn_800B7EA4(0, 0);
    if (lbl_8026C4B0 == MENU_2)
        fn_800B7EA4(0, 1);
    else if (lbl_8026C4B0 == MENU_9)
        fn_800B7EA4(1, 0);
    else if (lbl_8026C4B0 == MENU_3 || lbl_8026C4B0 == MENU_4 || lbl_8026C4B0 == MENU_5
             || lbl_8026C4B0 == MENU_6 || lbl_8026C4B0 == MENU_7 || lbl_8026C4B0 == MENU_8)
        fn_800B7EA4(1, 1);
    lbl_8026C4F8 += lbl_8026C4FC;
    if (lbl_8026C4F8 > 1.0f || lbl_8026C4F8 < 0.0f)
        lbl_8026C4FC = -lbl_8026C4FC;
    lbl_8026C4A8 = lbl_8026C4B0;
    fn_8010CCE8();
    if (lbl_8026C4EC) {
        fn_800AFA18();
        lbl_8026C4BC = 7;
        fn_8010CF64();
        lbl_8026C4B0 = MENU_14;
        fn_8016FEC0(lbl_8026C4B4);
        lbl_8026C4EC = 0;
        lbl_8026C4CC = 0.0f;
    }
    ready = 0;
    busy = 0;
    locks[0] = &lbl_80213414.unk0;
    locks[1] = &lbl_80213414.unk2B4;
    switch (lbl_8026C4B0) {
    case MENU_0:
        fn_800AFA18();
        busy = 1;
        fn_8010ECAC();
        fn_8010D4B0();
        fn_8016FEC0(lbl_8026C4B4);
        lbl_8026C4F4 = -1;
        break;
    case MENU_10:
        break;
    case MENU_15:
        busy = 1;
        if (lbl_8026AB74) {
            if (lbl_8026C500)
                lbl_8026C4CC -= 0.07f;
            else
                lbl_8026C4CC += 0.07f;
        }
        if (lbl_8026C4CC > 1.0f || lbl_8026C4CC < 0.0f) {
            if (lbl_8026C500)
                lbl_8026C4CC = 0.0f;
            else
                lbl_8026C4CC = 1.0f;
            fn_8010D878();
            lbl_8026C4B0 = lbl_8026C4C8;
            fn_8010CD8C();
            lbl_8026C4BC = fn_8010CC50(lbl_8026C4B0);
            if (lbl_8026C500) {
                fn_8010D1D8(0);
                fn_8010D4B0();
            } else {
                fn_8010D1D8(1);
            }
        } else {
            fn_8010D878();
        }
        break;
    case MENU_11:
        busy = 1;
        lbl_8026C4CC += 0.07f;
        if (lbl_8026C4CC > 1.0f) {
            lbl_8026C4CC = 1.0f;
            lbl_8026C4B0 = lbl_8026C4C8;
            fn_8010CD8C();
            lbl_8026C4BC = fn_8010CC50(lbl_8026C4B0);
            fn_8010D4B0();
        } else {
            fn_8010D774();
        }
        break;
    case MENU_12:
        break;
    case MENU_13:
        busy = 1;
        lbl_8026C4CC += 0.07f;
        if (lbl_8026C4CC > 1.0f) {
            lbl_8026C4CC = 1.0f;
            lbl_8026C4B0 = lbl_8026C4C8;
            if (lbl_8026C4B0 == MENU_12)
                fn_8010DC68();
            else if (lbl_8026C4B0 == MENU_2)
                lbl_8026C4BC = fn_8010CC50(MENU_2);
        } else {
            fn_8010DC68();
        }
        break;
    case MENU_14:
        lbl_8026C4CC = 2.5f;
        if (lbl_80225E80[0] > 0 || lbl_8026BEAC->inputs[lbl_8026C180].pressed
            || lbl_8026BEAC->inputs[lbl_8026C16C].pressed) {
            fn_8010CD8C();
            lbl_8026C4B0 = MENU_1;
        }
        break;
    }
    if (lbl_8026C4B0 != MENU_0 && lbl_8026C4B0 != MENU_10 && lbl_8026C4B0 != MENU_1
        && lbl_8026C4B0 != MENU_11 && lbl_8026C4B0 != MENU_13 && lbl_8026C4B0 != MENU_15
        && lbl_8026C4B0 != MENU_14)
        ready = 1;
    if (busy)
        lbl_8026C508 = -0.2f;
    else
        lbl_8026C508 = 0.2f;
    lbl_8026C504 += lbl_8026C508;
    if (lbl_8026C504 > 1.0f)
        lbl_8026C504 = 1.0f;
    if (lbl_8026C504 < 0.0f)
        lbl_8026C504 = 0.0f;
    fn_8010FB48(&next, &prev, lbl_8026C4B0);
    fn_8010DDB4();
    if (ready) {
        if (lbl_8026BEAC->inputs[lbl_8026C180].pressed
            || (lbl_8026BEAC->inputs[lbl_8026C1E4].pressed && lbl_8026C4B0 != MENU_12)) {
            fn_80128CEC(fn_80129684("extrasfx.cancelsound"), 0);
            fn_8010CD8C();
            lbl_8026C4B0 = MENU_1;
            return;
        }
        if (lbl_8026C4B0 == MENU_2) {
            fn_8010F060();
        } else if (lbl_8026C4B0 == MENU_9) {
            fn_8010ED34();
        } else if (lbl_8026C4B0 == MENU_12) {
            fn_8010F2C8(lbl_8026C4A8 == MENU_12 ? 0 : 1);
        } else {
            int dir = lbl_8026BEAC->inputs[lbl_8026C158].pressed;

            if (dir == -1) {
                if (*locks[0]) {
                    if (lbl_8026C4B0 == MENU_3) {
                        if (*locks[1]) {
                            fn_80128CEC(fn_80129684("extrasfx.cursorsound"), 0);
                            lbl_8026C4C4 = lbl_8026C4B0;
                            lbl_8026C4C8 = prev;
                            lbl_8026C4B0 = MENU_11;
                            lbl_8026C4CC = 0.0f;
                            lbl_8026C50C = -1.0f;
                        }
                    } else {
                        fn_80128CEC(fn_80129684("extrasfx.cursorsound"), 0);
                        lbl_8026C4C4 = lbl_8026C4B0;
                        lbl_8026C4C8 = prev;
                        lbl_8026C4B0 = MENU_11;
                        lbl_8026C4CC = 0.0f;
                        lbl_8026C50C = -1.0f;
                    }
                }
            } else if (dir == 1) {
                if (*locks[0]) {
                    if (lbl_8026C4B0 != MENU_4 || *locks[1]) {
                        fn_80128CEC(fn_80129684("extrasfx.cursorsound"), 0);
                        lbl_8026C4C4 = lbl_8026C4B0;
                        lbl_8026C4C8 = next;
                        lbl_8026C4B0 = MENU_11;
                        lbl_8026C4CC = 0.0f;
                        lbl_8026C50C = 1.0f;
                    }
                }
            } else {
                int pick = lbl_8026BEAC->inputs[lbl_8026C15C].pressed;

                if (pick == 1) {
                    fn_80128CEC(fn_80129684("extrasfx.cursorsound"), 0);
                    lbl_8026C4C4 = lbl_8026C4B0;
                    lbl_8026C4C8 = MENU_2;
                    lbl_8026C4B0 = MENU_15;
                    lbl_8026C500 = 0;
                    lbl_8026C4CC = 0.0f;
                    fn_8010CD8C();
                    fn_8010D054();
                } else if (pick == -1) {
                    fn_80128CEC(fn_80129684("extrasfx.cursorsound"), 0);
                    lbl_8026C4C8 = MENU_9;
                    lbl_8026C4C4 = lbl_8026C4B0;
                    lbl_8026C4B0 = MENU_15;
                    lbl_8026C4CC = 0.0f;
                    lbl_8026C500 = 0;
                    fn_8010CD8C();
                    fn_8010D054();
                    lbl_8026C4F4 = pick;
                    lbl_80225E64.unk8 = 0;
                    if (fn_800B01EC() & 4) {
                        fn_8010C3F4(4);
                        lbl_8026C4F4 = 0;
                    } else if (fn_800B01EC() & 0x100) {
                        fn_8010C3F4(0x100);
                        lbl_8026C4F4 = 1;
                    } else if (fn_800B01EC() & 0x40) {
                        fn_8010C3F4(0x40);
                        lbl_8026C4F4 = 2;
                    } else if (fn_800B01EC() & 2) {
                        fn_8010C3F4(2);
                        lbl_8026C4F4 = 3;
                    } else if (fn_800B01EC() & 0x80) {
                        fn_8010C3F4(0x80);
                        lbl_8026C4F4 = 4;
                    } else if (fn_800B01EC() & 8) {
                        fn_8010C3F4(8);
                        lbl_8026C4F4 = 5;
                    } else if (fn_800B01EC() & 0x200) {
                        fn_8010C3F4(0x200);
                        lbl_8026C4F4 = 6;
                    } else if (fn_800B01EC() & 1) {
                        fn_8010C3F4(1);
                        lbl_8026C4F4 = 7;
                    }
                }
            }
        }
    }
    fn_8010C770();
}
