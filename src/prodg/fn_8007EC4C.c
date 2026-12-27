#include "common.h"

extern void fn_8015D95C(void *);
extern void fn_80169C38(void *);
void fn_8007EC4C(void **obj) {
    fn_8015D95C(obj);
    fn_80169C38(*(obj + 0x17c / 4));
}
extern s32 lbl_8026BAE8;
extern s32 lbl_8026BAF8;
extern s32 lbl_8026BAF0;
extern u8 lbl_80213140[];
extern u32 lbl_801FB278[7][18];
extern u32 lbl_8026BAEC;
extern char lbl_801FB470[][64];
extern int fn_80133FFC(const char *, const char *);
extern char *fn_801341C8(char *, const char *);
