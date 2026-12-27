#include "common.h"

extern void fn_8012C714(void);
extern void fn_8012C77C(void);
extern int fn_8015F140(int, int);
extern int fn_8015FC90(int, int);
void fn_800B7AEC(s32 *p, s32 arg1, f32 f0, f32 f1, f32 f2, f32 f3) {
    fn_8012C714();
    p[0] = fn_8015F140(arg1, 0);
    p[1] = fn_8015FC90(p[0], 0);
    ((f32 *)p)[2] = f0;
    ((f32 *)p)[3] = f1;
    ((f32 *)p)[4] = f2;
    ((f32 *)p)[5] = f3;
    ((f32 *)p)[6] = 0.0f;
    ((f32 *)p)[7] = 0.0f;
    ((f32 *)p)[8] = 1.0f;
    ((f32 *)p)[9] = 1.0f;
    fn_8012C77C();
}
