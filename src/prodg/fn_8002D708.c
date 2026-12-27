#include "common.h"

typedef struct { float m[16]; } Mtx_8002D708;
typedef struct { float x, y, z, w; } Vec4_8002D708;
typedef struct { char pad[0x2C]; void *model; } Self_8002D708;
typedef struct { int unk0; Mtx_8002D708 mtx; } Out_8002D708;
typedef struct { char pad[0x84]; Vec4_8002D708 normal; } Query_8002D708;

extern void fn_8016FFF0(void *, Mtx_8002D708 *);
extern void fn_8018702C(Vec4_8002D708 *, Mtx_8002D708 *);
extern void fn_80186174(Vec4_8002D708 *);
extern float fn_80185734(float);
extern void fn_80187790(Mtx_8002D708 *, float);
extern void fn_8016FB30(void *, Mtx_8002D708 *, int);

static inline void set_8002D708(Vec4_8002D708 *v, float x, float y, float z, float w)
{
    v->x = x;
    v->y = y;
    v->z = z;
    v->w = w;
}

static inline void copyVec_8002D708(Vec4_8002D708 *d, const float *s)
{
    d->x = s[0];
    d->y = s[1];
    d->z = s[2];
    d->w = s[3];
}

static inline void copyMtx_8002D708(float *d, const float *s)
{
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
    d[3] = s[3];
    d[4] = s[4];
    d[5] = s[5];
    d[6] = s[6];
    d[7] = s[7];
    d[8] = s[8];
    d[9] = s[9];
    d[10] = s[10];
    d[11] = s[11];
    d[12] = s[12];
    d[13] = s[13];
    d[14] = s[14];
    d[15] = s[15];
}

void fn_8002D708(Self_8002D708 *self, Out_8002D708 *out, Query_8002D708 *query)
{
    Mtx_8002D708 mtx;
    Vec4_8002D708 forward;
    Vec4_8002D708 normal;
    float side;

    fn_8016FFF0(self->model, &mtx);
    set_8002D708(&forward, 0.0f, 0.0f, 1.0f, 1.0f);
    fn_8018702C(&forward, &mtx);
    copyVec_8002D708(&normal, &query->normal.x);
    fn_80186174(&forward);
    fn_80186174(&normal);
    side = fn_80185734(forward.x * normal.z - normal.x * forward.z);
    if (side != 0.0f) {
        if (side > 0.0f) {
            fn_80187790(&mtx, -0.05f);
        } else {
            fn_80187790(&mtx, 0.05f);
        }
    }
    fn_8016FB30(self->model, &mtx, 0);
    copyMtx_8002D708(out->mtx.m, mtx.m);
}
