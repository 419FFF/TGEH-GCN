#include "common.h"

extern int lbl_8026AF60;
extern int lbl_8026CB38;
extern void fn_801683A0(void);

void fn_801687F8(void)
{
    struct Info { int unk0; int unk4; int unk8; void (*func)(void); int unk10; int unk14[2]; };
    extern int fn_8017049C(struct Info *);

    if (lbl_8026AF60 == 0) {
        struct Info info;
        info.unk10 = 0;
        info.unk4 = 0;
        info.func = fn_801683A0;
        info.unk8 = 0;
        lbl_8026CB38 = fn_8017049C(&info);
    }
    lbl_8026AF60++;
}
