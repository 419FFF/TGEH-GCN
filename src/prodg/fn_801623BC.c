#include "common.h"

void fn_801623BC(f32 *vec, f32 x) {
    typedef struct { f32 x, y, z; } V;
    typedef struct {
        u8 pad0[0x1C];
        u32 flags;
        u8 pad20[4];
        V pos;
        f32 scale;
    } S;
    extern S lbl_801E84A8;
    extern f32 fn_80185758(f32 x);

    if (x != 0.0f) {
        V *pos = &lbl_801E84A8.pos;
        pos->x = vec[0];
        pos->y = vec[1];
        pos->z = vec[2];
        lbl_801E84A8.scale = fn_80185758(x);
        lbl_801E84A8.flags |= 2;
    } else {
        lbl_801E84A8.flags &= ~2;
    }
}

typedef struct Node801632E8 {
    u8 pad0[0x34];
    s32 leaf;
    struct Node801632E8 *children;
    u8 pad3C[4];
} Node801632E8;
