#include "common.h"

typedef struct { float x, y; } Vec2;
typedef struct { unsigned char unk0; char pad1[3]; int pad4[4]; Vec2 p0; Vec2 p1; float unk24; char pad28[0x24]; int unk4C; } Sweep;
typedef struct { Vec2 p0; Vec2 p1; Vec2 d0; Vec2 d1; float unk20; } Seg;
extern float fn_80185EC4(Vec2 *, Vec2 *);
extern void fn_800555F4(Sweep *, Seg *);
extern int fn_80054F1C(Sweep *, Seg *);
static inline void vecScale(Vec2 *v, float s) { v->x *= s; v->y *= s; }
static inline void vecNeg(Vec2 *out, Vec2 *v) { out->x = -v->x; out->y = -v->y; }
static inline void setEdge(Sweep *s, Vec2 *p, Vec2 *q) { s->p0.x = p->x; s->p0.y = p->y; s->p1.x = q->x; s->p1.y = q->y; }
static inline void sortByDist(float *dist, int *order)
{
    int i, j;
    for (i = 0; i != 4; i++) {
        float best = 3.4028235e38f;
        for (j = 0; j != 4; j++) {
            float d = dist[j];
            if (d < best && d > -1.0f) {
                order[i] = j;
                best = d;
            }
        }
        dist[order[i]] = -1.0f;
    }
}

void fn_80055764(Sweep *s, Seg *seg)
{
    float dist[4];
    int order[4];
    Vec2 a, b, c, e;
    int i;

    if (fn_80185EC4(&seg->p0, &seg->p1) < 5.0f) {
        fn_800555F4(s, seg);
        return;
    }
    s->unk0 = 0;
    s->unk24 = seg->unk20;
    a.x = seg->d0.y;
    a.y = -seg->d0.x;
    vecScale(&a, s->unk24);
    vecNeg(&b, &a);
    c.x = seg->d1.y;
    c.y = -seg->d1.x;
    vecScale(&c, s->unk24);
    vecNeg(&e, &c);
    a.x += seg->p0.x;
    a.y += seg->p0.y;
    b.x = seg->p0.x + b.x;
    b.y = seg->p0.y + b.y;
    c.x += seg->p1.x;
    c.y += seg->p1.y;
    e.x = seg->p1.x + e.x;
    e.y = seg->p1.y + e.y;
    dist[0] = fn_80185EC4(&a, &c);
    dist[1] = fn_80185EC4(&a, &e);
    dist[2] = fn_80185EC4(&b, &c);
    dist[3] = fn_80185EC4(&b, &e);
    sortByDist(dist, order);
    for (i = 0; i != 4; i++) {
        switch (order[i]) {
        case 0:
            setEdge(s, &a, &c);
            break;
        case 1:
            setEdge(s, &a, &e);
            break;
        case 2:
            setEdge(s, &b, &c);
            break;
        case 3:
            setEdge(s, &b, &e);
            break;
        }
        switch (fn_80054F1C(s, seg)) {
        case 0:
            return;
        case 1:
            break;
        case 2:
            seg->unk20 *= 0.75f;
            fn_80055764(s, seg);
            return;
        }
    }
    s->unk4C = 1;
    fn_80055764(s, seg);
}
