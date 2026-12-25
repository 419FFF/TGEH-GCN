#include "common.h"

typedef struct { float x, y, z; } Vec3_437F0;
typedef struct { float x, y, z, w; } Vec4_437F0;
typedef struct { float m[3][4]; } Mtx_437F0;
typedef struct {
    int unk0;
    Vec3_437F0 *obj;
    int state;
    Vec3_437F0 vel;
    char unk18[0x10];
    float time;
} Act_437F0;
extern float lbl_8026A710;
extern void fn_8016FFF0(void *, Mtx_437F0 *);
extern void fn_80186448(Vec4_437F0 *, Vec3_437F0 *, float);
extern void fn_80185D18(Vec4_437F0 *, Vec4_437F0 *);
extern void fn_80187210(Vec4_437F0 *, Mtx_437F0 *);
extern void fn_80069614(Mtx_437F0 *, void *, Vec4_437F0 *);
extern void fn_8016FB30(void *, Mtx_437F0 *, int);
extern void fn_800930C0(void *, int, float);
extern void fn_80170440(void *, int);

void fn_800437F0(Act_437F0 *a)
{
    Mtx_437F0 m;
    Vec4_437F0 rot;
    Vec4_437F0 delta;
    Vec4_437F0 pos;
    float t;

    fn_8016FFF0(a->obj, &m);
    fn_80186448(&delta, &a->vel, lbl_8026A710);
    a->vel.y -= lbl_8026A710 * 3000.0f;
    fn_80185D18(&rot, &delta);
    pos.x = a->obj->x;
    pos.y = a->obj->y;
    pos.z = a->obj->z;
    fn_80187210(&pos, &m);
    fn_80069614(&m, a->unk18, &pos);
    fn_8016FB30(a->obj, &m, 0);
    if (a->time > 1.0f) {
        a->state = 2;
        fn_800930C0(a->obj, 1, 1.0f);
        fn_80170440(a->obj, 0);
    } else {
        t = (1.0f - a->time) * 1.5f;
        if (t < 1.0f) {
            fn_800930C0(a->obj, 1, t);
        }
    }
    a->time += lbl_8026A710;
}
