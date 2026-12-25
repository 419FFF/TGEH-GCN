#include "common.h"

extern char *lbl_8026BF2C;
extern int lbl_8026A738;
extern int lbl_8020AE00[];
extern int lbl_8026BF30;
extern unsigned int lbl_8026BF38;
extern int lbl_8020EC80[];
void fn_800AE8E4(int);
void fn_8015F78C(int);
void fn_80169C38(int);

void fn_800AEB10(void) {
    int obj;
    int i;
    unsigned int j;
    obj = *(int *)(lbl_8026BF2C + 0x18);
    for (i = lbl_8026A738 - 1; i >= 0; i--) {
        if (lbl_8020AE00[i] != 0) {
            fn_800AE8E4(lbl_8020AE00[i]);
        }
    }
    fn_8015F78C(obj);
    if (lbl_8026BF30 != 0) {
        fn_80169C38(lbl_8026BF30);
        lbl_8026BF30 = 0;
    }
    for (j = 0; j < lbl_8026BF38; j++) {
        fn_80169C38(lbl_8020EC80[j]);
    }
    lbl_8026A738 = 0;
    lbl_8026BF38 = 0;
}
