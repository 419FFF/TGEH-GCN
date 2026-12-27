#include "common.h"

void fn_80173B50(float *obj, float *plane, float *pos, float *extent)
{
    void fn_801700B4(int, int *);
    float fn_8018566C(float);
    void fn_8018702C(float *, int);
    void fn_8018710C(float *, float *);
    extern float lbl_8026AFDC;
    float v[4];
    int rot;
    float *box = *(float **)((char *)obj + 0x54);
    unsigned int i;
    float t;

    fn_801700B4(*(int *)box, &rot);
    extent[0] = 0.0f;
    extent[1] = 0.0f;
    extent[2] = 0.0f;
    for (i = 0; i < 8; i++) {
        if (i & 1) {
            v[0] = box[5];
        } else {
            v[0] = -box[5];
        }
        if (i & 2) {
            v[1] = box[6];
        } else {
            v[1] = -box[6];
        }
        if (i & 4) {
            v[2] = box[7];
        } else {
            v[2] = -box[7];
        }
        fn_8018702C(v, rot);
        fn_8018710C(v, plane);
        if (extent[0] < fn_8018566C(v[0])) {
            extent[0] = fn_8018566C(v[0]);
        }
        if (extent[1] < fn_8018566C(v[1])) {
            extent[1] = fn_8018566C(v[1]);
        }
    }
    t = (box[6] + box[3]) / -plane[9];
    extent[2] = t;
    t -= box[6] / -plane[9];
    pos[0] = plane[8] * t + obj[22];
    pos[1] = plane[9] * t + obj[23];
    pos[2] = plane[10] * t + obj[24];
    extent[0] += lbl_8026AFDC;
    extent[1] += lbl_8026AFDC;
    extent[2] += lbl_8026AFDC;
}
