#include "common.h"

typedef struct Anim_80030310 {
    s32 start;
    s32 end;
    f32 time;
} Anim_80030310;
extern const char lbl_801BE580[];
extern const f32 lbl_801BEF98[];

void fn_80030310(u8 *obj, u8 *state) {
    Anim_80030310 *fn_800AE1D0(void *, const char *, s32);
    void fn_800B2E70(s32);
    void fn_800B39CC(void *, s32, s32, s32, f32, f32);
    Anim_80030310 *a;

    fn_800B2E70(*(s32 *)(state + 0x330));
    a = fn_800AE1D0(obj, lbl_801BE580, 0);
    fn_800B39CC(obj + 0x64, 1, a->start, a->end, a->time, lbl_801BEF98[0]);
}
