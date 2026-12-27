#include "common.h"

f32 fn_80003E54(u8 *obj)
{
    typedef struct {
        u8 pad0[0x18];
        f32 scale;
        u8 pad1C[0xC];
        s32 state;
        f32 values[9];
        f32 timer;
    } UnkAnim80003E54;
    extern const f32 lbl_801BBCB0[];
    extern s32 lbl_8026A34C;
    UnkAnim80003E54 *anim = (UnkAnim80003E54 *)(obj + 0x140);

    if (anim->state == 9 && *(f32 *)(obj + 0x190) < lbl_801BBCB0[0]) {
        lbl_8026A34C = 1;
    }
    {
        f32 *values = (f32 *)(obj + 0x16C);
        return anim->scale * values[anim->state];
    }
}
