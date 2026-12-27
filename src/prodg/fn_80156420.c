#include "common.h"

typedef struct {
    u8 pad0[0x10];
    s32 mode;
} Anim_80156420;

typedef struct {
    u32 frame0;
    u32 frame1;
    f32 weight0;
    f32 weight1;
} Blend_80156420;

extern s32 fn_80133F68(void *, s32, u32);
extern f32 fn_801561A4(Anim_80156420 *);
extern f32 fn_801561C8(Anim_80156420 *, s32);
extern u32 fn_80185C1C(f32);

void fn_80156420(Anim_80156420 *anim, u32 count, Blend_80156420 *out) {
    f32 a;
    f32 b;

    fn_80133F68(out, 0, sizeof(Blend_80156420));
    a = fn_801561A4(anim);
    if (a == -1.0f) {
        out->frame0 = -1;
        out->frame1 = -1;
        return;
    }
    b = fn_801561C8(anim, 1);
    out->frame0 = fn_80185C1C(a);
    out->frame1 = fn_80185C1C(b);
    out->weight0 = 1.0f - (a - (f32)out->frame0);
    if (anim->mode == 4 || anim->mode == 5 || (anim->mode == 3 && a > b)) {
        out->weight0 = 1.0f - out->weight0;
    }
    out->weight1 = 1.0f - out->weight0;
    if (out->frame0 >= count) {
        out->frame0 = count - 1;
    }
    if (out->frame1 >= count) {
        out->frame1 = count - 1;
    }
}
