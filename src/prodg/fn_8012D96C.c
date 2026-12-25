#include "common.h"

extern const float lbl_801D21E0[];
extern void fn_80187334(float *, void *);
extern int fn_80185CCC(float);
typedef struct { char pad0[0x68]; int x; int y; char pad1[4]; float scale; char pad2[8]; char mtx[0x30]; } Cam_8012D96C;

void fn_8012D96C(Cam_8012D96C *cam, float *in, int *out)
{
    float v[4];
    v[0] = in[0];
    v[1] = in[1];
    v[2] = in[2];
    v[3] = 1.0f;
    fn_80187334(v, cam->mtx);
    v[0] /= cam->scale;
    v[2] /= cam->scale;
    v[0] += cam->x * lbl_801D21E0[0] - lbl_801D21E0[0];
    v[2] += cam->y * lbl_801D21E0[0] - lbl_801D21E0[0];
    out[0] = fn_80185CCC(v[0]);
    out[1] = fn_80185CCC(v[2]);
}
