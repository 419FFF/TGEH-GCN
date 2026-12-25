#include "common.h"

extern int lbl_8026BFA8;
extern void *lbl_8026C214;
extern int lbl_8026C224;
extern int lbl_8026BFB4;
extern int fn_80193E58(void *);
extern void fn_800C6418(void);
extern void fn_80062E28(int);
extern void fn_80062E38(int);
extern void fn_80073B3C(void);
extern void fn_8006F954(void);

void fn_800B935C(int state) {
    if (lbl_8026BFA8 == 10) {
        fn_800C6418();
    }
    lbl_8026BFB4 = fn_80193E58(lbl_8026C214);
    lbl_8026BFA8 = state;
    switch (state) {
    case 8:
        lbl_8026C224 = 3;
        break;
    case 9:
        lbl_8026C224 = 2;
        break;
    case 1:
    case 2:
    case 5:
        fn_80062E28(1);
        fn_80062E38(2);
        break;
    case 12:
    case 13:
    case 14:
    case 16:
        fn_80062E28(3);
        fn_80062E38(3);
        break;
    case 10:
        break;
    case 11:
        fn_80073B3C();
        break;
    default:
        fn_8006F954();
        break;
    }
}
