#include "common.h"

typedef struct {
    f32 x, y;
} Vec2_54A00;

typedef struct {
    Vec2_54A00 p0;
    Vec2_54A00 p1;
    f32 radius;
    Vec2_54A00 dir;
} Seg54A00;

typedef struct {
    Vec2_54A00 start;
    f32 radius;
    Vec2_54A00 u;
    Vec2_54A00 v;
    f32 length;
    f32 angle0;
    f32 angle1;
    Vec2_54A00 center;
    Vec2_54A00 end;
    Vec2_54A00 endDir;
    f32 ratio;
    Vec2_54A00 origin;
} Arc54A00;

extern f32 fn_80054918(Vec2_54A00 *, Vec2_54A00 *);
extern f32 fn_8018566C(f32);
extern f32 fn_80185710(f32);
extern f32 fn_80185758(f32);
extern f32 fn_8018577C(f32);
extern f32 fn_80185F84(Vec2_54A00 *, Vec2_54A00 *);
extern f32 fn_80186040(Vec2_54A00 *);
extern void fn_80186100(Vec2_54A00 *);

static inline void vec2Set(Vec2_54A00 *v, f32 x, f32 y) {
    v->x = x;
    v->y = y;
}

static inline void vec2PerpLeft(Vec2_54A00 *d, Vec2_54A00 *v) {
    d->x = -v->y;
    d->y = v->x;
}

static inline void vec2PerpRight(Vec2_54A00 *d, Vec2_54A00 *v) {
    d->x = v->y;
    d->y = -v->x;
}

void fn_80054A00(Arc54A00 *arc, Seg54A00 *seg) {
    f32 dist;
    f32 s;
    f32 c;
    f32 arcLen;
    Vec2_54A00 chord;
    Vec2_54A00 radial0;
    Vec2_54A00 radial1;
    Vec2_54A00 gap;
    Vec2_54A00 delta;
    Vec2_54A00 *dir;

    dist = fn_80185F84(&seg->p0, &seg->p1);
    if (dist <= seg->radius * 4.0f * seg->radius) {
        if (dist < 0.01f) {
            seg->p0.x += 0.1f;
            seg->p0.y += 0.1f;
            seg->p1.x -= 0.1f;
            seg->p1.y -= 0.1f;
        }
        seg->radius *= 0.75f;
        fn_80054A00(arc, seg);
        return;
    }

    arc->radius = seg->radius;
    vec2Set(&chord, seg->p0.x - seg->p1.x, seg->p0.y - seg->p1.y);
    arc->start.x = seg->p1.x;
    arc->start.y = seg->p1.y;
    arc->origin.x = seg->p0.x;
    arc->origin.y = seg->p0.y;
    fn_80186100(&chord);

    dir = &seg->dir;
    if (fn_80054918(&chord, dir) >= 3.14159265f) {
        Vec2_54A00 *u = &arc->u;
        f32 len;
        f32 inv;

        vec2PerpLeft(&arc->center, dir);
        arc->center.x *= seg->radius;
        arc->center.y *= seg->radius;
        arc->center.x += seg->p0.x;
        arc->center.y += seg->p0.y;
        arc->u.x = seg->p1.x - arc->center.x;
        arc->u.y = seg->p1.y - arc->center.y;
        len = fn_80186040(u);
        inv = 1.0f / len;
        arc->u.x *= inv;
        arc->u.y *= inv;
        vec2PerpRight(&arc->v, u);
        arc->angle1 = fn_8018577C(seg->radius / len);
        vec2Set(&radial0, seg->p0.x - arc->center.x, seg->p0.y - arc->center.y);
        fn_80186100(&radial0);
        arc->angle0 = fn_80054918(u, &radial0);
    } else {
        Vec2_54A00 *u = &arc->u;
        f32 len;
        f32 inv;

        vec2PerpRight(&arc->center, dir);
        arc->center.x *= seg->radius;
        arc->center.y *= seg->radius;
        arc->center.x += seg->p0.x;
        arc->center.y += seg->p0.y;
        arc->u.x = seg->p1.x - arc->center.x;
        arc->u.y = seg->p1.y - arc->center.y;
        len = fn_80186040(u);
        inv = 1.0f / len;
        arc->u.x *= inv;
        arc->u.y *= inv;
        vec2PerpLeft(&arc->v, u);
        arc->angle1 = fn_8018577C(seg->radius / len);
        vec2Set(&radial1, seg->p0.x - arc->center.x, seg->p0.y - arc->center.y);
        fn_80186100(&radial1);
        arc->angle0 = fn_80054918(&radial1, u);
    }

    s = fn_80185710(arc->angle1);
    c = fn_80185758(arc->angle1);
    delta.x = arc->radius * (arc->u.x * c + arc->v.x * s);
    delta.y = arc->radius * (arc->u.y * c + arc->v.y * s);
    arc->end.x = arc->center.x + delta.x;
    arc->end.y = arc->center.y + delta.y;
    arc->endDir.x = arc->v.x * c - arc->u.x * s;
    arc->endDir.y = arc->v.y * c - arc->u.y * s;
    arcLen = fn_8018566C(arc->angle1 - arc->angle0) * arc->radius;
    vec2Set(&gap, arc->start.x - arc->end.x, arc->start.y - arc->end.y);
    arc->length = fn_80186040(&gap) + arcLen;
    arc->ratio = arcLen / arc->length;
}
