#include "common.h"

void fn_800C64A0(s32 arg0) {
    typedef struct {
        s32 unk0;
        u8 unk4;
        u8 unk5[3];
    } Pair;
    extern s32 fn_8018A0DC(s32, s32, s32, Pair*);
    extern Pair lbl_8026C2A0;
    Pair pair;
    Pair* p = &pair;

    if (fn_8018A0DC(arg0, 0, 0, p) == 0) {
        lbl_8026C2A0 = *p;
    }
}
