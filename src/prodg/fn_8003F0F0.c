#include "common.h"

extern float fn_800419FC(float, float);
extern float fn_8000447C(float, float);
typedef struct { char pad0[0x6c]; int unk6C; char pad70[0x1f8]; void* unk268; void* unk26C; } State3DDCC;
typedef struct { char pad0[0x100]; State3DDCC* state; } Obj3DDCC;
extern void fn_8003CA28(void*, void*);
extern void fn_800430B4(int, int);
extern void fn_80169C38(void*);
extern void fn_80004E0C(void*);
extern int lbl_8026BED4;
extern Obj3DDCC* lbl_801F1D2C[];
extern int lbl_8026B90C;

float fn_8003F0F0(float* p, float* q, float v) {
    float a = fn_800419FC(q[0], q[2]);
    float d = fn_8000447C(*p, a);

    if (d > v) {
        *p += v;
        return v;
    }
    if (d < -v) {
        *p -= v;
        return -v;
    }
    *p = a;
    return d;
}
