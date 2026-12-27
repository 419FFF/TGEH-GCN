#include "common.h"

void fn_800A97D8(f32 a, f32 b, f32 c, f32 d) {
    typedef struct {
        u8 pad0[0x54];
        f32 unk54;
        f32 unk58;
        f32 unk5C;
        f32 unk60;
    } Obj;
    extern Obj *lbl_8026A6F8;

    if (lbl_8026A6F8) {
        lbl_8026A6F8->unk54 = a;
        lbl_8026A6F8->unk58 = b;
        lbl_8026A6F8->unk5C = c;
        lbl_8026A6F8->unk60 = d;
    }
}
