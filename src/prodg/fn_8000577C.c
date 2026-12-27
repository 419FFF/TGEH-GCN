#include "common.h"

extern int lbl_8026A738;
extern int lbl_8026A348;
extern int lbl_8026B8D8;
extern void (*lbl_8026A344)(void);
extern void *lbl_8020AE00[];
extern void fn_80003EBC(void);
extern float *fn_800AE1D0(void *, const char *, int);
extern void fn_800056D4(void *, int);
extern void fn_800040DC(void);
extern void fn_8004A0B4(void);

void fn_8000577C(void)
{
    int i;

    lbl_8026A348 = 0;
    lbl_8026B8D8 = 1;
    lbl_8026A344 = fn_80003EBC;
    for (i = 0; i != lbl_8026A738; i++) {
        if (lbl_8020AE00[i]) {
            switch ((int)*fn_800AE1D0(lbl_8020AE00[i], "ObjectType", 0)) {
            case 0x22:
                fn_800056D4(lbl_8020AE00[i], 8);
                break;
            case 0x23:
                fn_800056D4(lbl_8020AE00[i], 9);
                break;
            case 0x27:
                fn_800056D4(lbl_8020AE00[i], 0x49);
                break;
            case 0x1A:
                fn_800056D4(lbl_8020AE00[i], 0x17);
                break;
            case 0x39:
                fn_800056D4(lbl_8020AE00[i], 0x20);
                break;
            case 0x3F:
                fn_800056D4(lbl_8020AE00[i], 0x26);
                break;
            case 0x20:
                fn_800056D4(lbl_8020AE00[i], 0x2A);
                break;
            case 0x49:
                fn_800056D4(lbl_8020AE00[i], 4);
                break;
            case 0x54:
                fn_800056D4(lbl_8020AE00[i], 0x2D);
                break;
            case 0x5C:
                fn_800056D4(lbl_8020AE00[i], 0x31);
                break;
            case 0x4C:
                fn_800056D4(lbl_8020AE00[i], 0x34);
                break;
            }
        }
    }
    fn_800040DC();
    fn_8004A0B4();
}
