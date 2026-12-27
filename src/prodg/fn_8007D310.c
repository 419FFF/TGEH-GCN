#include "common.h"

typedef struct { void *unk0; void *unk4; int unk8; } Entry_8007D310;
extern Entry_8007D310 lbl_801FD398[];
extern void fn_801568E8(void *);
extern void fn_8016EDA8(void *);

void fn_8007D310(void) {
    u32 i;

    for (i = 0; i < 8; i++) {
        fn_801568E8(lbl_801FD398[i].unk4);
        fn_8016EDA8(lbl_801FD398[i].unk0);
    }
}
