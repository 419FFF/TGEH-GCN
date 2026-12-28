#include "common.h"

typedef struct Vec80041FB8 {
    f32 x, y, z, w;
} Vec80041FB8;

typedef struct Pos80041FB8 {
    f32 x, y, z;
} Pos80041FB8;

typedef struct Actor80041FB8 {
    u8 pad0[0x2C];
    s32 node;
    u8 pad30[0xE4 - 0x30];
    Pos80041FB8 pos;
    u8 padF0[4];
    f32 radius;
    u8 padF8[8];
    s32 *state;
} Actor80041FB8;

extern s32 lbl_8026BEB4;
extern s32 lbl_8026B8EC;
extern s32 lbl_8026BEB0;
extern Actor80041FB8 *lbl_8026BE9C;

extern void fn_8016FFF0(s32, f32 (*)[4]);
extern void fn_80187210(Vec80041FB8 *, f32 (*)[4]);
extern f32 fn_8018566C(f32);
extern void fn_80185E34(Vec80041FB8 *, Vec80041FB8 *, Vec80041FB8 *);
extern f32 fn_80186070(Vec80041FB8 *);
extern void fn_801863D0(Vec80041FB8 *, f32);
extern f32 fn_80185FEC(f32 *, Vec80041FB8 *);
extern f32 fn_8018597C(f32, f32);
extern s32 fn_80003E3C(Actor80041FB8 *);

static inline void copy80041FB8(Vec80041FB8 *dst, Pos80041FB8 *src)
{
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
}

s32 fn_80041FB8(Actor80041FB8 *self, f32 *ranges, f32 range, f32 offset, s32 flags, f32 *out)
{
    f32 m1[4][4];
    f32 m2[4][4];
    Vec80041FB8 d;
    Vec80041FB8 a;
    Vec80041FB8 b;
    f32 ex, ey, ez, lim;
    f32 height, dist, dot;
    s32 result;

    if (lbl_8026BEB4 != 0 || lbl_8026B8EC == 1)
        return 0;

    lim = range;
    result = 0;
    ex = ranges[0];
    ey = ranges[1];
    ez = ranges[2];
    if (lim == 0.0f)
        lim = ez + ez;
    fn_8016FFF0(self->node, m1);
    fn_8016FFF0(lbl_8026BE9C->node, m2);
    copy80041FB8(&a, &self->pos);
    copy80041FB8(&b, &lbl_8026BE9C->pos);
    a.y = 0.0f;
    b.y = 0.0f;
    fn_80187210(&a, m1);
    fn_80187210(&b, m2);
    a.y -= offset;
    height = fn_8018566C(a.y - b.y);
    fn_80185E34(&d, &b, &a);
    dist = fn_80186070(&d);
    fn_801863D0(&d, 1.0f / dist);
    dot = fn_80185FEC(m1[2], &d);
    if (*lbl_8026BE9C->state == 5 && (flags & 1))
        height = 0.0f;
    if ((flags & 2) && a.y > b.y)
        height = 0.0f;
    if ((flags & 4) && a.y < b.y)
        height = 0.0f;
    a.y = 0.0f;
    b.y = 0.0f;
    fn_80185E34(&d, &b, &a);
    if (height < self->radius || fn_8018597C(height, fn_80186070(&d)) <= 0.17453294f)
        result |= 0x20;
    if ((flags & 8) || !fn_80003E3C(lbl_8026BE9C)) {
        if (result & 0x20) {
            if ((flags & 0x20) || dot > 0.707f) {
                if (dist < ez)
                    result |= 4;
                if (dist < ex && dist > ez * 6.0f)
                    result |= 0x40;
                if (dot > 0.707f)
                    result |= 0x10;
            }
            if (dot > 0.924f && dist < lim)
                result |= 8;
            if (((flags & 0x10) || dot >= 0.0f) && dist < ex)
                result |= 1;
        }
        if (dist < ey && (lbl_8026BEB0 != 0 || (flags & 0x40)))
            result |= 2;
    }
    if (out != 0)
        *out = dist;
    return result;
}
