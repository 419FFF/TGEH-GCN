#include "common.h"

extern s32 lbl_8026ABA4;
extern s32 lbl_8026AC04;
extern f32 lbl_8026ABD4;
extern s32 lbl_8026ABE4;
extern f32 lbl_8026ABE8;
extern f32 lbl_8026ABC8;
extern f32 lbl_8026ABCC;
extern f32 lbl_8026ABD0;
extern s32 lbl_8026CB74;
extern void *lbl_8026C628;
extern void *lbl_8026C62C;
extern void fn_8012AD98(void);
extern void fn_80129718(void);
extern void *fn_8016EBC8(const char *, s32, s32);
void fn_80125918(void)
{
    if (lbl_8026ABA4) {
        lbl_8026AC04 = 0;
        lbl_8026ABD4 = 1.0f;
        lbl_8026ABE4 = 0;
        lbl_8026ABE8 = 1.0f;
        lbl_8026ABC8 = 1.0f;
        lbl_8026ABCC = 1.0f;
        lbl_8026ABD0 = 1.0f;
        fn_8012AD98();
        fn_80129718();
        lbl_8026C628 = fn_8016EBC8("dummy", lbl_8026CB74, 0xD8);
        lbl_8026C62C = fn_8016EBC8("dummy", lbl_8026CB74, 0xD8);
    }
}
