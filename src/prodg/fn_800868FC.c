#include "common.h"

void fn_800868FC(void) {
    typedef struct {
        void *unk0;
        void *unk4;
        char pad8[0x2C8];
    } Entry;
    extern Entry lbl_801FE0E4[2];
    extern void fn_8016EDA8(void *);
    int i;

    for (i = 0; i < 2; i++) {
        fn_8016EDA8(lbl_801FE0E4[i].unk0);
        fn_8016EDA8(lbl_801FE0E4[i].unk4);
    }
}
