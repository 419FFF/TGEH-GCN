#include "common.h"

typedef struct { char p0[0x2C]; void *unk2C; } S8005EA40;
extern S8005EA40 *lbl_8026B970;
extern void fn_8016FFF0(void *, f32 (*)[4]);

void fn_8005EA40(f32 *out) {
    f32 m[4][4];

    fn_8016FFF0(lbl_8026B970->unk2C, m);
    out[0] = m[3][0];
    out[1] = m[3][1] + 75.0f;
    out[2] = m[3][2];
}
