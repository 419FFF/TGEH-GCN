#include "common.h"

void fn_8001C360(void *arg0, void *arg1) {
    void fn_801700B4(s32, f32 **);
    extern s32 lbl_8026C218;
    f32 *a = arg0;
    f32 *b = arg1;
    f32 pos[4];
    f32 d[4];
    f32 *m;

    fn_801700B4(lbl_8026C218, &m);
    pos[0] = a[70] * m[0] + a[71] * m[4] + a[72] * m[8] + m[12];
    pos[1] = a[70] * m[1] + a[71] * m[5] + a[72] * m[9] + m[13];
    pos[2] = a[70] * m[2] + a[71] * m[6] + a[72] * m[10] + m[14];
    d[0] = pos[0] - b[12];
    d[1] = pos[1] - b[13];
    d[2] = pos[2] - b[14];
    b[12] += d[0] * a[67];
    b[13] += d[1] * a[67];
    b[14] += d[2] * a[67];
}
