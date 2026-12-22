#include "common.h"

void fn_8009F538(void) {
    typedef struct {
        u8 pad0[0x68];
        s32 unk68;
        u8 pad6C[0x24];
    } Entry;
    extern void fn_8009F104(Entry *);
    extern Entry lbl_802067D0[];
    extern s32 lbl_8026A690;
    s32 i;

    for (i = 0; i < lbl_8026A690; i++) {
        if (lbl_802067D0[i].unk68 != 0) {
            fn_8009F104(&lbl_802067D0[i]);
        }
    }
}
