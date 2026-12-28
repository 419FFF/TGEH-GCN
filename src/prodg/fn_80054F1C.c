#include "common.h"

typedef struct V80054F1C {
    float x, y;
} V80054F1C;
typedef struct S80054F1C {
    int unk0;
    V80054F1C d;
    V80054F1C n;
    V80054F1C p0;
    V80054F1C p1;
    float r;
    V80054F1C a;
    V80054F1C b;
    V80054F1C dir;
    float len;
    float unk44;
    float unk48;
    int flag;
    V80054F1C p50;
    V80054F1C p58;
    V80054F1C p60;
    V80054F1C p68;
    float ang0;
    float ang1;
} S80054F1C;

extern void fn_80186100(V80054F1C *);
extern float fn_80054918(V80054F1C *, V80054F1C *);
extern float fn_80185EC4(V80054F1C *, V80054F1C *);
extern float fn_8018566C(float);
extern float fn_8018577C(float);
extern float fn_80185758(float);
extern float fn_80185710(float);

static inline void right80054F1C(V80054F1C *d, V80054F1C *s)
{
    d->x = s->y;
    d->y = -s->x;
}

static inline void left80054F1C(V80054F1C *d, V80054F1C *s)
{
    d->x = -s->y;
    d->y = s->x;
}

int fn_80054F1C(S80054F1C *s, V80054F1C *p)
{
    V80054F1C v1;
    V80054F1C v2;
    int flags = 0;
    float f;
    float len0;
    float len;
    float inv;

    s->d.x = s->p1.x - s->p0.x;
    s->d.y = s->p1.y - s->p0.y;
    fn_80186100(&s->d);
    right80054F1C(&s->n, &s->d);
    v1.x = p[0].x - s->p0.x;
    v1.y = p[0].y - s->p0.y;
    fn_80186100(&v1);
    if (v1.y * p[2].x - v1.x * p[2].y > 0.0f) {
        flags = 1;
    }
    v2.x = p[1].x - s->p1.x;
    v2.y = p[1].y - s->p1.y;
    fn_80186100(&v2);
    if (v2.y * p[3].x - v2.x * p[3].y > 0.0f) {
        flags |= 2;
    }
    switch (flags) {
    case 0:
        f = fn_80054918(&s->n, &v1);
        if (f <= 3.1415927f || (f < 4.7123895f && s->flag)) {
            s->p50.x = v1.x;
            s->p50.y = v1.y;
            left80054F1C(&s->p58, &s->p50);
            s->ang0 = f;
        } else {
            return 1;
        }
        s->a.x = s->p0.x + s->n.x * s->r;
        s->a.y = s->p0.y + s->n.y * s->r;
        s->b.x = s->p1.x + s->n.x * s->r;
        s->b.y = s->p1.y + s->n.y * s->r;
        f = fn_80054918(&v2, &s->n);
        if (f < 3.1415927f || s->flag) {
            s->p60.x = s->n.x;
            s->p60.y = s->n.y;
            s->p68.x = s->d.x;
            s->p68.y = s->d.y;
            s->ang1 = f;
        } else {
            return 1;
        }
        break;
    case 3: {
        V80054F1C v3;

        v3.x = -s->n.x;
        v3.y = -s->n.y;
        f = fn_80054918(&v1, &v3);
        if (f <= 3.1415927f || (f < 4.7123895f && s->flag)) {
            s->p50.x = v1.x;
            s->p50.y = v1.y;
            right80054F1C(&s->p58, &s->p50);
            s->ang0 = f;
        } else {
            return 1;
        }
        s->a.x = s->p0.x - s->n.x * s->r;
        s->a.y = s->p0.y - s->n.y * s->r;
        s->b.x = s->p1.x - s->n.x * s->r;
        s->b.y = s->p1.y - s->n.y * s->r;
        f = fn_80054918(&v3, &v2);
        if (f <= 3.1415927f || s->flag) {
            s->p60.x = -s->n.x;
            s->p60.y = -s->n.y;
            s->p68.x = s->d.x;
            s->p68.y = s->d.y;
            s->ang1 = f;
        } else {
            return 1;
        }
        break;
    }
    case 1: {
        V80054F1C v3;
        float h = fn_80185EC4(&s->p0, &s->p1) * 0.5f;
        float a, c, sn;

        if (fn_8018566C(h) < s->r) {
            return 2;
        }
        a = fn_8018577C(s->r / h);
        c = fn_80185758(a);
        sn = fn_80185710(a);
        v3.x = c * s->d.x - sn * s->n.x;
        v3.y = c * s->d.y - sn * s->n.y;
        f = fn_80054918(&v1, &v3);
        if (f <= 3.1415927f || (f < 4.7123895f && s->flag)) {
            s->p50.x = v1.x;
            s->p50.y = v1.y;
            right80054F1C(&s->p58, &s->p50);
            s->ang0 = f;
        } else {
            return 1;
        }
        s->a.x = s->p0.x + s->r * v3.x;
        s->a.y = s->p0.y + s->r * v3.y;
        s->b.x = s->p1.x - s->r * v3.x;
        s->b.y = s->p1.y - s->r * v3.y;
        v3.y = -v3.y;
        v3.x = -v3.x;
        f = fn_80054918(&v2, &v3);
        if (f <= 3.1415927f || s->flag) {
            s->p60.x = v3.x;
            s->p60.y = v3.y;
            left80054F1C(&s->p68, &s->p60);
            s->ang1 = f;
        } else {
            return 1;
        }
        break;
    }
    case 2: {
        V80054F1C v3;
        float h = fn_80185EC4(&s->p0, &s->p1) * 0.5f;
        float a, c, sn;

        if (fn_8018566C(h) < s->r) {
            return 2;
        }
        a = fn_8018577C(s->r / h);
        c = fn_80185758(a);
        sn = fn_80185710(a);
        v3.x = c * s->d.x + sn * s->n.x;
        v3.y = c * s->d.y + sn * s->n.y;
        f = fn_80054918(&v3, &v1);
        if (f <= 3.1415927f || (f < 3.1415927f && s->flag)) {
            s->p50.x = v1.x;
            s->p50.y = v1.y;
            left80054F1C(&s->p58, &s->p50);
            s->ang0 = f;
        } else {
            return 1;
        }
        s->a.x = s->p0.x + v3.x * s->r;
        s->a.y = s->p0.y + v3.y * s->r;
        s->b.x = s->p1.x - v3.x * s->r;
        s->b.y = s->p1.y - v3.y * s->r;
        v3.x = -v3.x;
        v3.y = -v3.y;
        f = fn_80054918(&v3, &v2);
        if (f <= 3.1415927f || s->flag) {
            s->p60.x = v3.x;
            s->p60.y = v3.y;
            right80054F1C(&s->p68, &s->p60);
            s->ang1 = f;
        } else {
            return 1;
        }
        break;
    }
    }
    len0 = s->ang0 * s->r;
    len = fn_80185EC4(&s->a, &s->b);
    inv = 1.0f / len;
    s->dir.x = (s->b.x - s->a.x) * inv;
    s->dir.y = (s->b.y - s->a.y) * inv;
    s->len = len0 + len + s->ang1 * s->r;
    s->unk44 = len0 / s->len;
    s->unk48 = len / s->len + s->unk44;
    return 0;
}
