#include "common.h"

extern char lbl_80218E2C[];
extern int lbl_8026BEC8;
extern void fn_800B7BE8(void *, f32, f32);
extern void fn_800B7BF4(void *);
extern int lbl_8026C3C8;
extern const f32 lbl_801CBE9C[];
extern f32 lbl_8021AF34[][3], lbl_8021BE34[];
extern f32 fn_80185674(f32);
f32 fn_800E8F94(f32 x, f32 y, f32 z)
{
    f32 best = *lbl_801CBE9C;
    int index = -1;
    int i;
    for (i = 0; i < lbl_8026C3C8; i++) {
        f32 dy = lbl_8021AF34[i][1] - y;
        f32 dz = lbl_8021AF34[i][2] - z;
        f32 dist = fn_80185674(dy * dy + dz * dz);
        if (dist < best) {
            best = dist;
            index = i;
        }
    }
    return lbl_8021BE34[index];
}
extern char lbl_8021D5E8[];
extern f32 fn_800B3A64(void *);
