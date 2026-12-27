#include "common.h"

typedef struct {
    f32 x, y, z;
} Vec4103C;

typedef struct {
    f32 x, y;
} Vec2_4103C;

typedef struct {
    s32 x, y;
} IVec4103C;

typedef struct {
    f32 v[9];
} Sample4103C;

typedef struct {
    f32 v[7];
} Line4103C;

typedef struct {
    u8 pad0[0x68];
    s32 width;
    u8 pad6C[0x80 - 0x6C];
    f32 m80;
    u8 pad84[4];
    f32 m88;
    u8 pad8C[0x14];
    f32 mA0;
    u8 padA4[4];
    f32 mA8;
    u8 padAC[4];
    f32 originX;
    u8 padB4[4];
    f32 originZ;
} Grid4103C;

typedef struct {
    u8 pad0[4];
    Grid4103C *grid;
    s32 width;
    u8 padC[8];
    IVec4103C origin;
} Map4103C;

typedef struct {
    u8 unk0;
    u8 unk1;
    u8 flags;
    u8 unk3;
} Cell4103C;

typedef struct {
    u8 pad0[4];
    Cell4103C *cells;
} Nav4103C;

typedef struct {
    u8 pad0[8];
    f32 length;
    u8 padC[0x10];
    f32 duration;
    u8 pad20[0x20];
    f32 len;
    u8 pad44[8];
} CurveA4103C;

typedef struct {
    u8 pad0[0x24];
    f32 length;
    u8 pad28[0x18];
    f32 duration;
    f32 start;
    f32 end;
    u8 pad4C[0x60 - 0x4C];
} CurveB4103C;

typedef struct {
    s32 unk0;
    Map4103C map;
    u8 pad20[8];
    Nav4103C *nav;
    CurveA4103C curveA;
    u8 curveB[0xA0];
    s32 cells[300];
    s32 count;
    s32 index;
    f32 t;
    f32 endX;
    u8 pad5D8[4];
    f32 endZ;
    f32 dirX;
    f32 dirZ;
    s32 turnAtEnd;
    s32 onLast;
    f32 step;
    f32 unk5F4;
    f32 rate;
    f32 delay;
    f32 timer;
    f32 cur;
    s32 state;
} Walker4103C;

extern const Vec4103C lbl_801BFDCC;
extern const Vec4103C lbl_801BFDD8;
extern f32 lbl_8026A710;

extern void fn_80055AA0(void *, void *);
extern void fn_80054A00(void *, void *);
extern void fn_80055AC8(void *, Sample4103C *, f32);
extern void fn_80054DE4(void *, Sample4103C *, f32);
extern s32 fn_80040CD0(Grid4103C *, void *);
extern s32 fn_80040BA0(Grid4103C *, void *);
extern s32 fn_80040E00(Walker4103C *, Vec4103C *, s32);
extern void fn_801886F4(Vec4103C *, Vec4103C *, Vec4103C *, f32);
extern void fn_8012D058(s32, s32, IVec4103C *);
extern s32 fn_8012D044(s32, IVec4103C *);
extern void fn_8012CD98(Grid4103C *, s32, Vec2_4103C *);
extern void fn_8012D910(Map4103C *, Vec4103C *, IVec4103C *);
extern f32 fn_800419FC(f32, f32);

s32 fn_8004103C(Walker4103C *w, Vec4103C *pos, f32 *angle)
{
    inline void toGlobal(Map4103C *map, IVec4103C *c, IVec4103C *out)
    {
        out->x = c->x + map->origin.x;
        out->y = c->y + map->origin.y;
    }
    s32 expired;
    f32 speed;

    if (w->state == 0) {
        expired = 0;
        if (w->delay != 0.0f) {
            w->timer += lbl_8026A710;
            if (w->timer > w->delay) {
                expired = 1;
            }
        }
        if (w->t == -1.0f) {
            w->index++;
            if (w->index == w->count) {
                w->index = -1;
                return w->state = 2;
            }
            if (w->index == w->count - 1 && w->turnAtEnd) {
                {
                    Sample4103C sample;
                    Vec4103C out;
                    Vec4103C up;
                    Vec4103C fwd;
                    s32 n;
                    s32 loop;

                    sample.v[0] = pos->x;
                    sample.v[1] = pos->z;
                    sample.v[2] = w->endX;
                    sample.v[3] = w->endZ;
                    up = lbl_801BFDD8;
                    fwd = lbl_801BFDCC;
                    fn_801886F4(&out, &up, &fwd, *angle);
                    sample.v[4] = out.x;
                    sample.v[5] = out.z;
                    sample.v[6] = w->dirX;
                    sample.v[7] = w->dirZ;
                    sample.v[8] = w->rate;
                    loop = 1;
                    n = 10;
                    while (loop) {
                        fn_80055AA0(w->curveB, &sample);
                        if (fn_80040CD0(w->map.grid, w->curveB)) {
                            break;
                        }
                        n--;
                        sample.v[8] = w->rate * n / 10.0f;
                        if (n == 0) {
                            sample.v[8] = 5.0f;
                            fn_80055AA0(w->curveB, &sample);
                            break;
                        }
                    }
                    w->onLast = 1;
                }
            } else {
                {
                    Line4103C line;
                    Vec4103C out;
                    Vec4103C up;
                    Vec4103C fwd;
                    IVec4103C cell;
                    IVec4103C sum;
                    Vec2_4103C pt;
                    s32 n;
                    s32 loop;

                    line.v[0] = pos->x;
                    line.v[1] = pos->z;
                    fn_8012D058(w->map.width, w->cells[w->index], &cell);
                    toGlobal(&w->map, &cell, &sum);
                    {
                        s32 node = fn_8012D044(w->map.grid->width, &sum);

                        fn_8012CD98(w->map.grid, node, &pt);
                    }
                    line.v[2] = pt.x * w->map.grid->m80 + pt.y * w->map.grid->mA0;
                    line.v[3] = pt.x * w->map.grid->m88 + pt.y * w->map.grid->mA8;
                    line.v[2] += w->map.grid->originX;
                    line.v[3] += w->map.grid->originZ;
                    if (w->index == w->count - 1) {
                        line.v[2] = w->endX;
                        line.v[3] = w->endZ;
                    }
                    up = lbl_801BFDD8;
                    fwd = lbl_801BFDCC;
                    fn_801886F4(&out, &up, &fwd, *angle);
                    line.v[5] = out.x;
                    line.v[6] = out.z;
                    line.v[4] = w->rate;
                    loop = 1;
                    n = 10;
                    while (loop) {
                        fn_80054A00(&w->curveA, &line);
                        if (fn_80040BA0(w->map.grid, &w->curveA)) {
                            break;
                        }
                        n--;
                        line.v[4] = w->rate * n / 10.0f;
                        if (n == 0) {
                            line.v[4] = 5.0f;
                            fn_80054A00(&w->curveA, &line);
                            break;
                        }
                    }
                }
            }
            w->t = 0.0f;
        }
        {
            Sample4103C sample;

            if (w->onLast) {
                if (w->t < ((CurveB4103C *)w->curveB)->start || w->t > ((CurveB4103C *)w->curveB)->end) {
                    speed = ((CurveB4103C *)w->curveB)->length / w->rate;
                } else {
                    speed = 1.0f;
                }
                if (speed > w->cur) {
                    if (w->cur + 0.1f < speed) {
                        w->cur = w->cur + 0.1f;
                    } else {
                        w->cur = speed;
                    }
                } else {
                    if (w->cur - 0.2f > speed) {
                        w->cur = w->cur - 0.2f;
                    } else {
                        w->cur = speed;
                    }
                    w->cur = speed;
                }
                if (speed < 0.25f) {
                    speed = ((CurveB4103C *)w->curveB)->length * 6.2831855f / w->step;
                    w->cur = speed;
                }
                w->t += w->step * lbl_8026A710 * w->cur / ((CurveB4103C *)w->curveB)->duration;
                if (w->t > 1.0f) {
                    w->index = -1;
                    w->state = 2;
                    w->t = 1.0f;
                    fn_80055AC8(w->curveB, &sample, 1.0f);
                    pos->x = sample.v[6];
                    pos->z = sample.v[7];
                    *angle = fn_800419FC(sample.v[3], sample.v[4]);
                    return 2;
                }
                fn_80055AC8(w->curveB, &sample, w->t);
            } else {
                if (w->t < w->curveA.len) {
                    speed = w->curveA.length / w->rate;
                } else {
                    speed = 1.0f;
                }
                if (speed < w->cur) {
                    w->cur = speed;
                } else if (speed > w->cur + 0.1f) {
                    w->cur = w->cur + 0.1f;
                } else {
                    w->cur = speed;
                }
                if (speed < 0.25f) {
                    speed = w->curveA.length * 6.2831855f / w->step;
                    w->cur = speed;
                }
                w->t += w->cur * w->step * lbl_8026A710 / w->curveA.duration;
                fn_80054DE4(&w->curveA, &sample, w->t);
                if (w->t > 1.0f) {
                    Vec4103C p;
                    IVec4103C c;

                    p.x = sample.v[6];
                    p.y = 0.0f;
                    p.z = sample.v[7];
                    fn_8012D910(&w->map, &p, &c);
                    if ((w->nav->cells[fn_8012D044(w->map.width, &c)].flags & 0x50) == 0x50) {
                        pos->x = sample.v[6];
                        pos->z = sample.v[7];
                        *angle = fn_800419FC(sample.v[3], sample.v[4]);
                    }
                    w->t = -1.0f;
                    if (w->index == w->count - 1) {
                        w->index = -1;
                        return w->state = 2;
                    }
                    goto check;
                }
            }
            pos->x = sample.v[6];
            pos->z = sample.v[7];
            *angle = fn_800419FC(sample.v[3], sample.v[4]);
        }
    check:
        if (expired && w->t > -1.0f && fn_80040E00(w, pos, 0)) {
            return w->state = 1;
        }
        return w->state = 0;
    }
    return w->state;
}
