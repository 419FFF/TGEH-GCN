#include "common.h"

typedef struct { float x, y, z; } VecCDA;
typedef struct { float m[4][4]; } MtxCDA;
typedef struct { char pad[0x2c]; int handle; } ObjCDA;
typedef struct {
    int unk0;
    int handle;
    char pad8[0x108];
    float rate;
    char pad114[0x10];
    float angle;
} TurnCDA;

extern ObjCDA *lbl_8026BE9C;
extern char *lbl_8026C2BC;
extern void fn_8016FFF0(int, MtxCDA *);
extern void fn_80185E34(VecCDA *, float *, float *);
extern float fn_8018597C(float, float);
extern float fn_800CD97C(float, float);
extern float fn_8018566C(float);

int fn_800CDAA8(TurnCDA *self)
{
    VecCDA diff;
    MtxCDA mine;
    MtxCDA target;
    float step;
    float t;
    int done = 0;

    step = self->rate * 0.0625f;
    fn_8016FFF0(self->handle, &mine);
    fn_8016FFF0(lbl_8026BE9C->handle, &target);
    fn_80185E34(&diff, target.m[3], mine.m[3]);
    t = fn_800CD97C(self->angle, fn_8018597C(diff.x, diff.z));
    if (t > 0.0f) {
        if (t < step)
            self->angle += t;
        else
            self->angle += step;
    } else if (t < 0.0f) {
        if (fn_8018566C(t) < step)
            self->angle += t;
        else
            self->angle -= step;
    } else {
        done = 1;
    }
    if ((char *)self == lbl_8026C2BC + 4) {
        *(float *)(lbl_8026C2BC + 0x3c0) = *(float *)(lbl_8026C2BC + 0x274) = *(float *)(lbl_8026C2BC + 0x128);
    }
    if ((char *)self == lbl_8026C2BC + 0x150) {
        *(float *)(lbl_8026C2BC + 0x3c0) = *(float *)(lbl_8026C2BC + 0x274);
    }
    return done;
}
