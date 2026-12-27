#include "common.h"

typedef struct {
    char unk0[0x2C];
    void *model;
} Obj2D894;

typedef struct {
    int unk0;
    float mtx[16];
    char unk44[0x48];
    float x8C;
    float y90;
    float z94;
    char unk98[0x2E0];
    float x378;
    float y37C;
} State2D894;

typedef struct {
    char unk0[0x84];
    float dir[4];
} Query2D894;

typedef struct {
    float x, y, z, w;
} Vec2D894;

extern const float lbl_801BED54[];
extern const float lbl_801BED58[];
extern const float lbl_801BED5C[];
extern const float lbl_801BED60[];
extern const float lbl_801BED64[];
extern const float lbl_801BED68[];
extern const float lbl_801BED6C[];
extern const float lbl_801BED70[];
extern void fn_80186174(Vec2D894 *);
extern void fn_8016FFF0(void *, float *);
extern void fn_8018702C(Vec2D894 *, float *);
extern void fn_80186508(Vec2D894 *, Vec2D894 *, Vec2D894 *);
extern float fn_80186070(Vec2D894 *);
extern float fn_80185FEC(Vec2D894 *, Vec2D894 *);
extern float fn_8018597C(float, float);
extern float fn_8018566C(float);
extern float fn_80185734(float);
extern void fn_80186948(float *);
extern void fn_80187790(float *, float);
extern void fn_801876F4(float *, float);
extern void fn_80186A98(float *, float *);
extern void fn_8016FB30(void *, float *, int);

void fn_8002D894(Obj2D894 *obj, State2D894 *state, Query2D894 *query)
{
    float mtx[16];
    Vec2D894 a;
    Vec2D894 v;
    Vec2D894 b;
    Vec2D894 cr;
    float m2[16];
    float angle;
    float side;

    inline void copy(float *d, const float *s)
    {
        d[0] = s[0];
        d[1] = s[1];
        d[2] = s[2];
        d[3] = s[3];
    }

    inline void set(Vec2D894 *d, float x, float y, float z)
    {
        d->x = x;
        d->y = y;
        d->z = z;
    }

    inline void mtxCopy(float *d, const float *s)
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

    if (state->x8C != lbl_801BED54[0] || state->y90 != lbl_801BED54[0] || state->z94 != lbl_801BED54[0]) {
        float zero;
        float one;
        Vec2D894 *pa = &a;
        Vec2D894 *pb = &b;

        copy(&v.x, query->dir);
        fn_80186174(&v);
        fn_8016FFF0(obj->model, mtx);
        zero = lbl_801BED54[0];
        one = lbl_801BED58[0];
        set(pa, zero, zero, one);
        fn_8018702C(pa, mtx);
        fn_80186174(pa);
        set(pb, zero, one, zero);
        fn_80186508(&cr, &v, pb);
        angle = fn_8018597C(fn_80186070(&cr), fn_80185FEC(&v, pb));
        if (fn_8018566C(angle) > lbl_801BED5C[0] && fn_8018566C(angle) < lbl_801BED60[0]) {
            side = fn_80185734(a.x * v.z - v.x * a.z);
            if (side != zero) {
                if (side < zero) {
                    state->y37C -= lbl_801BED64[0];
                } else {
                    state->y37C += lbl_801BED64[0];
                }
            }
        } else if (fn_8018566C(angle) < lbl_801BED68[0]) {
            state->x378 += lbl_801BED6C[0];
        } else if (fn_8018566C(angle) > lbl_801BED70[0]) {
            state->x378 -= lbl_801BED6C[0];
        }
        if (state->x378 < -1.55334306f) {
            state->x378 = -1.55334306f;
        } else if (state->x378 > 1.55334306f) {
            state->x378 = 1.55334306f;
        }
        fn_80186948(mtx);
        fn_80186948(m2);
        fn_80187790(m2, -state->y37C);
        fn_801876F4(mtx, -state->x378);
        fn_80186A98(mtx, m2);
        fn_8016FB30(obj->model, mtx, 0);
        mtxCopy(state->mtx, mtx);
    }
}
