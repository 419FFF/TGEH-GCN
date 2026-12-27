#include "common.h"

extern void *fn_80169720(int, int, int);
extern int lbl_8026B0D4;
extern void fn_8018E8F8(void);
extern void fn_801B0858(void);
extern void fn_801AC8A4(void);
void fn_8018DA1C(void) {
    if (--lbl_8026B0D4 == 0) {
        fn_8018E8F8();
        fn_801B0858();
        fn_801AC8A4();
    }
}
extern unsigned *fn_8019A8F8(void *);
extern void fn_8013A76C(unsigned, unsigned);
extern unsigned fn_8018EFB4(unsigned, unsigned);
extern void fn_80169C38(void *);
extern void *fn_80169720(int, int, int);
extern void fn_80185EA8(void *);
extern char lbl_80242DCC[];
extern void fn_80168888(void *, void *, void *);
