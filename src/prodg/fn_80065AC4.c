#include "common.h"

void fn_8015F78C(s32);
void fn_80169C38(void *);
extern s32 lbl_8026A498;
extern void **lbl_8026BA98;
extern s32 lbl_8026BA9C;
extern s32 lbl_8026BABC;
extern s32 lbl_8026BAC0;

void fn_80065AC4(void) {
    int i;
    fn_8015F78C(lbl_8026A498);
    lbl_8026A498 = 0;
    fn_8015F78C(lbl_8026BABC);
    fn_8015F78C(lbl_8026BAC0);
    for (i = 0; i < lbl_8026BA9C; i++) {
        fn_80169C38(lbl_8026BA98[i * 2]);
    }
    fn_80169C38(lbl_8026BA98);
}
