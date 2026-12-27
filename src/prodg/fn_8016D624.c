#include "common.h"

extern s32 fn_80133074(s32);
void fn_8016D624(u32 *obj, s32 *value)
{
    if (fn_80133074(*value))
        obj[5] |= 1;
}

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
extern void *lbl_8026CB40;
extern s32 *lbl_8023C998[], *lbl_8026AF68;
extern void fn_801938C4(void *);
extern void fn_801938F8(void *);
extern s32 fn_8018333C(void);
