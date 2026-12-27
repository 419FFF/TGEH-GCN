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
extern void *lbl_8026CB40;
extern s32 *lbl_8023C998[], *lbl_8026AF68;
extern void fn_801938C4(void *);
extern void fn_801938F8(void *);
extern s32 fn_8018333C(void);
s32 fn_80169CAC(s32 includeExtra)
{
    s32 total = 0;
    int i;
    fn_801938C4(lbl_8026CB40);
    for (i = 0; i < 32; i++) {
        s32 *entry = lbl_8023C998[i];
        if (entry) {
            total += entry[50];
            if (entry != lbl_8026AF68)
                total -= entry[0];
        }
    }
    if (includeExtra)
        total += fn_8018333C();
    fn_801938F8(lbl_8026CB40);
    return total;
}
