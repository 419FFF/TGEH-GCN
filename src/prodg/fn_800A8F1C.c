#include "common.h"

extern char *lbl_8026C2BC;
extern void fn_8016FFF0(void *,void *);
extern void fn_801878C8(void *,float,float,float);
extern void fn_8016FB30(void *,void *,int);
extern int fn_800F5554(void *);
extern void fn_8015F78C(void *);
extern void fn_8018FEBC(int);
extern void fn_80169C38(void *);
extern char *lbl_8026A6F8;
extern int lbl_8026A6F4;
void fn_800A8F1C(void) {
    if (lbl_8026A6F8) {
        (*(unsigned short **)(lbl_8026A6F8 + 0x1410))[21]--;
        fn_8015F78C(*(void **)(lbl_8026A6F8 + 0x1410));
        fn_8018FEBC(*(int *)(lbl_8026A6F8 + 0x1418));
        fn_80169C38(lbl_8026A6F8);
    }
    lbl_8026A6F4 = 0;
    lbl_8026A6F8 = 0;
}
