#include "common.h"

typedef struct { float x, y, z, w; } Vec4f_5B814;
typedef struct { Vec4f_5B814 right, up, at, pos; } Mtx_5B814;
extern float lbl_8026A40C;
extern float lbl_8026A410;
extern float lbl_8026A710;
extern Vec4f_5B814 lbl_801F1F94;
extern Vec4f_5B814 lbl_801F1FA4;
extern void fn_801864A4(Vec4f_5B814 *, Vec4f_5B814 *, Vec4f_5B814 *, float);
extern void fn_80185E34(Vec4f_5B814 *, Vec4f_5B814 *, Vec4f_5B814 *);
extern void fn_80186174(Vec4f_5B814 *);
extern void fn_80186508(Vec4f_5B814 *, Vec4f_5B814 *, Vec4f_5B814 *);
extern void fn_80186980(Mtx_5B814 *);

static inline void copy3_5B814(Vec4f_5B814 *d, Vec4f_5B814 *s)
{
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

static inline void set4_5B814(Vec4f_5B814 *d, float x, float y, float z, float w)
{
    d->x = x;
    d->y = y;
    d->z = z;
    d->w = w;
}

void fn_8005B814(Mtx_5B814 *m, Vec4f_5B814 *to, Vec4f_5B814 *from)
{
    Vec4f_5B814 a;
    Vec4f_5B814 b;
    Vec4f_5B814 up;
    float t = 1.0f;

    lbl_8026A40C += lbl_8026A710;
    if (lbl_8026A410 != 0.0f) {
        t = lbl_8026A40C / lbl_8026A410;
    }
    if (t < 1.0f) {
        fn_801864A4(&a, &lbl_801F1F94, from, t);
        fn_801864A4(&b, &lbl_801F1FA4, to, t);
    } else {
        copy3_5B814(&a, from);
        copy3_5B814(&b, to);
        lbl_8026A410 = 0.0f;
    }
    set4_5B814(&up, 0.0f, 1.0f, 0.0f, 0.0f);
    fn_80186980(m);
    fn_80185E34(&m->at, &b, &a);
    fn_80186174(&m->at);
    fn_80186508(&m->right, &up, &m->at);
    fn_80186174(&m->right);
    fn_80186508(&m->up, &m->at, &m->right);
    fn_80186174(&m->up);
    copy3_5B814(&m->pos, &a);
}
