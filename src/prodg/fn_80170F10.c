#include "common.h"

extern s32 fn_80133074(s32);
extern s32 lbl_8026AF8C;
extern void *lbl_8026CB50, *lbl_8026CB54, *lbl_8026CB58, *lbl_8026CB60, *lbl_8026CB64, *lbl_8026CB4C;
extern void *lbl_8023CA18[];
extern char lbl_801DE424[];
extern void fn_80164EB0(void *);
extern void fn_8015EE38(void *);
extern void fn_80192170(void *);
extern void fn_80192044(void);
extern void fn_8015ED14(void);
extern void fn_80168850(void);
extern void fn_8018A274(void);
extern void fn_80170550(void *);
void fn_80170F10(u32 index)
{
    extern u32 lbl_8026CB80;
    extern f32 lbl_8023D844[];
    extern f32 lbl_8023E044[];
    u32 i;
    --lbl_8026CB80;
    for (i = index; i < lbl_8026CB80; i++) {
        lbl_8023D844[i*4] = lbl_8023D844[i*4+4];
        lbl_8023D844[i*4+1] = lbl_8023D844[i*4+5];
        lbl_8023D844[i*4+2] = lbl_8023D844[i*4+6];
        lbl_8023D844[i*4+3] = lbl_8023D844[i*4+7];
        lbl_8023E044[i] = lbl_8023E044[i+1];
    }
}

extern void *lbl_8026CB40;
extern s32 *lbl_8023C998[], *lbl_8026AF68;
extern void fn_801938C4(void *);
extern void fn_801938F8(void *);
extern s32 fn_8018333C(void);
