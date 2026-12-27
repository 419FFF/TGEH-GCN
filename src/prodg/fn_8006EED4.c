#include "common.h"

extern void fn_8015D95C(void *);
extern void fn_80169C38(void *);
extern s32 lbl_8026BAE8;
extern s32 lbl_8026BAF8;
extern s32 lbl_8026BAF0;
extern u8 lbl_80213140[];
extern u32 lbl_801FB278[7][18];
extern u32 lbl_8026BAEC;
extern char lbl_801FB470[][64];
extern int fn_80133FFC(const char *, const char *);
extern char *fn_801341C8(char *, const char *);
u32 fn_8006EED4(const char *name) {
    u32 i;
    for (i = 0; i < lbl_8026BAEC; i++)
        if (!fn_80133FFC(name, lbl_801FB470[i]))
            return i;
    fn_801341C8(*(lbl_8026BAEC + lbl_801FB470), name);
    return lbl_8026BAEC++;
}
