#include "common.h"

extern s32 lbl_8026AEEC;
extern void fn_801641D0(void *, s32);
extern s32 fn_80164000(void *, s32, float, float);
extern s32 fn_80163ED0(void *, s32, s32, float);
extern s32 fn_801640E4(void *, s32, s32, float);
void fn_80164298(s32 a, s32 b, float *p) {
    u32 work[14];
    lbl_8026AEEC = 0;
    if (fn_801640E4(work, a, b, p[4]))
        fn_801641D0(work, ((s32 *)p)[1]);
}
extern void fn_80133F68(void *, int, u32);
extern s32 lbl_80237E24[];
extern s32 *lbl_8026AF24;
