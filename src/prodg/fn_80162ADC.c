#include "common.h"

f32 fn_80162ADC(f32 *a, f32 *b) {
    typedef struct {
        f32 max[26];
        u16 count;
        u16 pad;
        u16 *indices;
    } Bounds;
    extern void fn_80162AA8(f32 *dst, f32 *a, f32 *b);
    Bounds tmp;
    f32 sum = 0.0f;
    s32 i;

    fn_80162AA8(tmp.max, a, b);
    for (i = 0; i < 13; i++) {
        sum += tmp.max[i] + tmp.max[i + 13];
    }
    return sum;
}

typedef struct Node801632E8 {
    u8 pad0[0x34];
    s32 leaf;
    struct Node801632E8 *children;
    u8 pad3C[4];
} Node801632E8;
