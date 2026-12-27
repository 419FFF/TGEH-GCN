#include "common.h"

typedef struct {
    void* unk0;
    void* unk4;
    s32 unk8;
    s32 unkC;
} Entry8007F830;
extern Entry8007F830 lbl_801FD3F8[4];
extern void fn_801568E8(void*);
extern void fn_8016EDA8(void*);

void fn_8007F830(void) {
    u32 i;

    for (i = 0; i < 4; i++) {
        fn_801568E8(lbl_801FD3F8[i].unk4);
        fn_8016EDA8(lbl_801FD3F8[i].unk0);
    }
}
