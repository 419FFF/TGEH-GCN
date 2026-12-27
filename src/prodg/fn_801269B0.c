#include "common.h"

extern int lbl_8026BEC8;
extern int lbl_8026AC30;
extern int lbl_8026AC28;
extern int lbl_8026AC34;
extern int lbl_8026AC2C;
extern int lbl_8026BEA8;
extern const float lbl_801D1B50[];
extern const float lbl_801D1B54[];
extern const float lbl_801D1B58[];
extern char lbl_801D1AFC[];
extern char lbl_801D1B08[];
extern char lbl_801D1B14[];
extern char lbl_801D1B20[];
extern char lbl_801D1B2C[];
extern char lbl_801D1B38[];
extern char lbl_801D1B44[];
extern float fn_80185B2C(void);
extern int fn_80129604(int, char *);
extern void fn_80128CEC(int, int);
extern void fn_801268E8(void);

void fn_801269B0(void)
{
    float f;

    if (lbl_8026BEC8 == 2) {
        if (lbl_8026AC30 > 0) {
            fn_801268E8();
        }
        return;
    }
    lbl_8026AC30++;
    if (lbl_8026AC28 == 0
        || (lbl_8026AC28 == 1 && lbl_8026AC30 >= lbl_8026AC34)
        || (lbl_8026AC28 == 2 && lbl_8026AC30 >= lbl_8026AC34)
        || (lbl_8026AC28 == 3 && lbl_8026AC30 >= lbl_8026AC34)
        || (lbl_8026AC28 == 4 && lbl_8026AC30 >= lbl_8026AC34)) {
        lbl_8026AC28 = lbl_8026AC2C;
        if (lbl_8026AC28 == 4) {
            lbl_8026AC2C = 0;
        }
        f = fn_80185B2C();
        if (lbl_8026AC28 == 1) {
            if (f < lbl_801D1B50[0]) {
                fn_80128CEC(fn_80129604(lbl_8026BEA8, lbl_801D1AFC), 0);
            } else if (f < lbl_801D1B54[0]) {
                fn_80128CEC(fn_80129604(lbl_8026BEA8, lbl_801D1B08), 0);
            } else {
                fn_80128CEC(fn_80129604(lbl_8026BEA8, lbl_801D1B14), 0);
            }
            lbl_8026AC34 = lbl_8026AC30 + 0x1a;
        }
        if (lbl_8026AC28 == 2) {
            if (f < lbl_801D1B58[0]) {
                fn_80128CEC(fn_80129604(lbl_8026BEA8, lbl_801D1B20), 0);
            } else {
                fn_80128CEC(fn_80129604(lbl_8026BEA8, lbl_801D1B2C), 0);
            }
            lbl_8026AC34 = lbl_8026AC30 + 0x1b;
        }
        if (lbl_8026AC28 == 3) {
            fn_80128CEC(fn_80129604(lbl_8026BEA8, lbl_801D1B38), 0);
            lbl_8026AC34 = lbl_8026AC30 + 0x1c;
        }
        if (lbl_8026AC28 == 4) {
            fn_80128CEC(fn_80129604(lbl_8026BEA8, lbl_801D1B44), 0);
            lbl_8026AC34 = lbl_8026AC30 + 0x18;
        }
    }
}
