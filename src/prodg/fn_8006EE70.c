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
u32 fn_8006EE70(const char *name) {
    u32 i;
    char (*entry)[64] = lbl_801FB470;
    for (i = 0; i < lbl_8026BAEC; entry++, i++)
        if (!fn_80133FFC(name, *entry))
            break;
    return i;
}
