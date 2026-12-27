#include "common.h"

typedef struct { char pad[0xDC]; float unkDC; float unkE0; } Obj_8D3F0;
typedef struct { float m[4][4]; } Mtx_8D3F0;
extern Obj_8D3F0 *lbl_8026BD34;
extern Mtx_8D3F0 lbl_801FEDD4;
extern const float lbl_801C484C[];
extern const float lbl_801C4850[];
extern float fn_8018583C(float);
extern void fn_80182450(Obj_8D3F0 *, Mtx_8D3F0 *);
extern void fn_80182A44(float, float, float, float);

void fn_8008D3F0(float a, float b, float c, float d, float e, float f, float g) {
    float half = lbl_801C484C[0];
    float k = lbl_801C4850[0];
    float t;
    float u;
    float bottom;

    a *= half;
    lbl_8026BD34->unkE0 = a;
    lbl_8026BD34->unkDC = a / b;
    lbl_801FEDD4.m[3][2] = k * half / fn_8018583C(a);
    fn_80182450(lbl_8026BD34, &lbl_801FEDD4);
    t = g * half / b;
    bottom = e - t;
    u = f * half;
    e += t;
    fn_80182A44((d - u) / 320.0f + -1.0f, (d + u) / 320.0f + -1.0f,
                -(e / 240.0f + -1.0f), -(bottom / 240.0f + -1.0f));
}
