#include "common.h"

typedef struct { float x, y, z; } Vec800419FC;
extern const Vec800419FC lbl_801BFDCC;
extern const Vec800419FC lbl_801BFDD8;
extern float fn_80185860(float);
extern float fn_80185FEC(Vec800419FC *, Vec800419FC *);
extern void fn_80186174(Vec800419FC *);
extern void fn_801886F4(Vec800419FC *, Vec800419FC *, Vec800419FC *, float);
extern void fn_80041874(float *);

float fn_800419FC(float x, float z)
{
    Vec800419FC forward;
    Vec800419FC up;
    Vec800419FC side;
    Vec800419FC dir;
    float angle;

    angle = fn_80185860(-x / z);
    forward = lbl_801BFDD8;
    up = lbl_801BFDCC;
    dir.x = x;
    dir.y = 0.0f;
    dir.z = z;
    fn_80186174(&dir);
    fn_801886F4(&side, &forward, &up, angle);
    if (fn_80185FEC(&side, &dir) < 0.995f) {
        angle += 3.141593f;
    }
    fn_80041874(&angle);
    return angle;
}
