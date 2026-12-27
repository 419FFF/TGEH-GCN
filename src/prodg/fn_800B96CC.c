#include "common.h"

extern int lbl_8026BFA8, lbl_8026BFAC, lbl_8026BFD8, lbl_8026C1DC, lbl_8026C1E0, lbl_8026C1EC, lbl_8026C1F0, lbl_8026C23C;
extern int lbl_8026A828;
extern int lbl_8023EBE4[];
extern char lbl_801C709C[], lbl_801C70B4[], lbl_801C70B8[];
extern int fn_8006F974(void);
extern void fn_800B935C(int);
extern int fn_8006F97C(void);
extern void fn_8006F964(void);
extern void fn_8006F9A8(void);
extern void fn_80071468(void);
extern int fn_800B8964(void);
extern int fn_800B8A54(int);
extern int fn_800B89D8(int);
extern int fn_800B8A2C(void);
extern int fn_800B8A04(void);
extern void fn_800B8BA4(void);
extern void fn_800B8C18(void);
extern void fn_8012C714(void);
extern void fn_80183ABC(char *, char *);
extern int fn_800C53E8(char *);
extern void fn_80183B24(char *);
extern void fn_8012C77C(void);
extern int fn_800B8B80(void);
extern int fn_800B8AE8(void);
extern int fn_800B8B34(void);
extern void fn_800637BC(int, int, int);

void fn_800B96CC(void)
{
    if (fn_8006F974() == 1) {
        fn_800B935C(lbl_8026BFAC);
    } else if (fn_8006F97C() == 0) {
        if (lbl_8026BFAC != lbl_8026BFA8) {
            switch (lbl_8026BFAC) {
            case 10:
            case 12:
            case 13:
            case 14:
            case 16:
                fn_800B935C(lbl_8026BFAC);
                break;
            default:
                fn_8006F964();
                break;
            }
        }
    }
    fn_8006F9A8();
    fn_80071468();
    switch (lbl_8026BFA8) {
    case 0:
        if (fn_800B8964() == 1 || fn_800B8A54(1250) == 1) {
            lbl_8026BFAC = 1;
        }
        break;
    case 1:
    case 2:
        break;
    case 3:
        if (fn_800B8A54(1250) == 1) {
            if (lbl_8023EBE4[0] & 0x10) {
                lbl_8026BFAC = 10;
            } else {
                lbl_8026BFAC = 4;
            }
        }
        break;
    case 4:
        if (fn_800B89D8(lbl_8026C1F0) == 1 || fn_800B8A2C() == 1) {
            fn_800B8BA4();
        } else if (fn_800B89D8(lbl_8026C1EC) == 1 || fn_800B8A04() == 1) {
            fn_800B8C18();
        } else if (fn_800B89D8(lbl_8026C1DC) == 1) {
            switch (lbl_8026BFD8) {
            case 0:
                lbl_8026A828 = 0;
                break;
            case 1:
                lbl_8026A828 = 1;
                break;
            case 2:
                lbl_8026A828 = 2;
                break;
            case 3:
                lbl_8026A828 = 3;
                break;
            case 4:
                lbl_8026A828 = 4;
                break;
            }
            lbl_8026BFAC = 11;
        }
        break;
    case 5:
        break;
    case 11:
        fn_8012C714();
        fn_80183ABC("cd:\\gc\\frontend\\load", "");
        lbl_8026C23C = fn_800C53E8(lbl_801C70B8);
        fn_80183B24("");
        fn_8012C77C();
        lbl_8026BFA8 = 10;
        lbl_8026BFAC = 10;
        break;
    case 10:
        lbl_8026BFAC = 5;
        break;
    case 12:
    case 17:
        if (fn_800B8B80() == 1) {
            lbl_8026BFAC = 5;
        }
        break;
    case 13:
        if (fn_800B8B80() == 1) {
            lbl_8026BFAC = 5;
        }
        break;
    case 14:
        if (fn_800B8B80() == 1) {
            lbl_8026BFAC = 5;
        }
        break;
    case 16:
        if (fn_800B8B80() == 1) {
            lbl_8026BFAC = 5;
        }
        break;
    case 6:
        if (fn_800B89D8(lbl_8026C1E0) == 1) {
            lbl_8026BFAC = 9;
        } else if (fn_800B8A54(7500) == 1) {
            lbl_8026BFAC = 7;
        }
        break;
    case 7:
        if (fn_800B8964() == 1) {
            lbl_8026BFAC = 6;
        }
        break;
    }
    fn_800637BC(fn_800B8B80(), fn_800B8AE8(), fn_800B8B34());
}
