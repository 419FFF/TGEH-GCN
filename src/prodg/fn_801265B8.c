#include "common.h"

extern int fn_80125E94(void);
extern void fn_8012AEC0(char *);
extern void fn_8012AF2C(char *, int);
extern char lbl_801D1A0C[], lbl_801D1A18[], lbl_801D1A24[], lbl_801D1A30[], lbl_801D1A38[];
extern char lbl_801D1A40[], lbl_801D1A48[], lbl_801D1A54[], lbl_801D1A64[], lbl_801D1A74[];
extern char lbl_801D1A80[], lbl_801D1A8C[], lbl_801D1A98[], lbl_801D1AA4[], lbl_801D1AAC[];
extern char lbl_801D1AB4[], lbl_801D1ABC[], lbl_801D1AC4[], lbl_801D1AD0[];

void fn_801265B8(unsigned int mode) {
    if (fn_80125E94()) {
        switch (mode) {
        case 3:
        case 9:
            fn_8012AEC0(lbl_801D1A0C);
            break;
        case 4:
            fn_8012AEC0(lbl_801D1A18);
            break;
        case 5:
            fn_8012AEC0(lbl_801D1A24);
            fn_8012AF2C(lbl_801D1A30, 1);
            fn_8012AF2C(lbl_801D1A38, 1);
            fn_8012AF2C(lbl_801D1A40, 1);
            fn_8012AF2C(lbl_801D1A48, 1);
            fn_8012AF2C(lbl_801D1A54, 1);
            fn_8012AF2C(lbl_801D1A64, 1);
            fn_8012AF2C(lbl_801D1A74, 1);
            fn_8012AF2C(lbl_801D1A80, 1);
            fn_8012AF2C(lbl_801D1A8C, 1);
            break;
        case 6:
            fn_8012AEC0(lbl_801D1A98);
            fn_8012AF2C(lbl_801D1AA4, 1);
            fn_8012AF2C(lbl_801D1AAC, 1);
            fn_8012AF2C(lbl_801D1AB4, 1);
            fn_8012AF2C(lbl_801D1ABC, 1);
            break;
        case 7:
            fn_8012AEC0(lbl_801D1AC4);
            break;
        case 8:
            fn_8012AEC0(lbl_801D1AD0);
            break;
        }
    }
}
