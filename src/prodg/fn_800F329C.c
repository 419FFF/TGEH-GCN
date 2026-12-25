#include "common.h"

typedef struct { char pad0[8]; int unk8; char padC[0x140]; char unk14C[0xC]; } DataF329C;
extern DataF329C lbl_8021D720;
extern float lbl_8021D5F0[3][4];
extern void fn_8016FFF0(int a, float *mtx);
extern void fn_801878C8(float (*m)[4], float x, float y, float z);
extern void fn_80186FB0(float *out, float *in, float (*m)[4]);
extern void fn_80185D60(float *out, char *a, float *b);

void fn_800F329C(float *out, float *in, float angle) {
    float mtx[4][4];
    float tmp[3];
    float (*rot)[4] = lbl_8021D5F0;
    float *v = tmp;

    fn_8016FFF0(lbl_8021D720.unk8, &mtx[0][0]);
    fn_801878C8(rot, 0.0f, angle, 0.0f);
    fn_80186FB0(v, in, rot);
    fn_80185D60(out, lbl_8021D720.unk14C, v);
}
