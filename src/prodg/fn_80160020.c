#include "common.h"

extern void fn_8015F78C(u16 *);
extern s32 lbl_8026AEE0;
extern s32 lbl_8026CB2C;
extern s32 fn_8017049C(s32 *);
extern s32 lbl_8026AEE8;
extern u32 *lbl_8026AEE4;
extern u32 *fn_80169720(s32, s32, s32);
extern void fn_80169C38(void *);
void fn_80160020(void) {
    if (--lbl_8026AEE8 == 0 && lbl_8026AEE4) {
        fn_80169C38(lbl_8026AEE4);
        lbl_8026AEE4 = 0;
    }
}
