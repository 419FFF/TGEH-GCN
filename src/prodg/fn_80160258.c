#include "common.h"

s32 fn_80160258(f32 a, f32 b, f32 c, f32 d, f32 *out) {
    extern f32 lbl_801DDE98[];
    if (c>=b-lbl_801DDE98[0] || a>=d-lbl_801DDE98[0]) return 0;
    *out=b>c ? b-c : d-a;
    return 1;
}
