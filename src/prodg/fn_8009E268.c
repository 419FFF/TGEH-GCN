#include "common.h"

void fn_8009E268(void) {
    typedef struct {
        void *unk0;
        void *unk4;
        char pad8[0xC];
    } Entry;
    extern Entry lbl_8020674C[];
    extern void fn_801568E8(void *);
    extern void fn_8016EDA8(void *);
    int i;

    for (i = 0; i < 5; i++) {
        fn_801568E8(lbl_8020674C[i].unk4);
        fn_8016EDA8(lbl_8020674C[i].unk0);
    }
}
