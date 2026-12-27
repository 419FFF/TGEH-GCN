#include "common.h"

typedef struct {
    f32 m[4][4];
} Mtx_8016FEC0;

typedef struct {
    u8 pad0[0x18];
    s32 index;
} Anim_8016FEC0;

typedef struct {
    u8 pad0[0x20];
    u16 flags;
    u8 pad22;
    u8 index;
    u8 pad24[8];
    Anim_8016FEC0 *anim;
} Model_8016FEC0;

extern void fn_8016EF48(Model_8016FEC0 *);

#define MTX_8016FEC0(base, offset, i) (*(Mtx_8016FEC0 *)((i) * sizeof(Mtx_8016FEC0) + (u32)(base) + (offset)))

void fn_8016FEC0(Model_8016FEC0 *model) {
    if (model != 0) {
        Anim_8016FEC0 *anim = model->anim;

        if (anim != 0) {
            MTX_8016FEC0(anim, 0x1C, 1 - anim->index) = MTX_8016FEC0(anim, 0x1C, anim->index);
        } else {
            MTX_8016FEC0(model, 0x3C, 1 - model->index) = MTX_8016FEC0(model, 0x3C, model->index);
        }
        model->flags |= 2;
        fn_8016EF48(model);
    }
}
