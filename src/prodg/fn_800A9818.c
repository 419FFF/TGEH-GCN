#include "common.h"

void fn_800A9818(f32 a, f32 b, f32 c, f32 d) {
    typedef struct {
        u8 pad0[0x74];
        f32 unk74;
        f32 unk78;
        f32 unk7C;
        f32 unk80;
    } Obj;
    extern Obj *lbl_8026A6F8;

    if (lbl_8026A6F8) {
        lbl_8026A6F8->unk74 = a;
        lbl_8026A6F8->unk78 = b;
        lbl_8026A6F8->unk7C = c;
        lbl_8026A6F8->unk80 = d;
    }
}
