#include "common.h"

typedef struct { f32 x, y, z, w; } Vec4;
typedef struct { f32 x, y, z; } Vec3;
typedef struct { f32 f[16]; } Mtx44;
typedef struct {
    char pad_0x0[0x38];
    Vec4 unk_0x38;
    char pad_0x48[0x44];
    void *unk_0x8C;
    Mtx44 unk_0x90;
    char pad_0xD0[0x40];
    s8 list[6];
    s8 cur;
    s8 num;
} Obj800FF6B8;
extern char *lbl_8026C3F4;
extern void fn_80187F98(void *, void *, void *, f32);
extern void fn_8016FB30(void *, void *, s32);

static inline void copyVec4(Vec4 *d, Vec4 *s) { d->x = s->x; d->y = s->y; d->z = s->z; d->w = s->w; }
static inline void copyVec3(Vec4 *d, Vec4 *s) { d->x = s->x; d->y = s->y; d->z = s->z; }
static inline void setMtx(Mtx44 *d, f32 a, f32 b, f32 c, f32 e, f32 f, f32 g, f32 h, f32 i,
                          f32 j, f32 k, f32 l, f32 m, f32 n, f32 o, f32 p, f32 q) {
    d->f[0] = a; d->f[1] = b; d->f[2] = c; d->f[3] = e;
    d->f[4] = f; d->f[5] = g; d->f[6] = h; d->f[7] = i;
    d->f[8] = j; d->f[9] = k; d->f[10] = l; d->f[11] = m;
    d->f[12] = n; d->f[13] = o; d->f[14] = p; d->f[15] = q;
}
static inline void copyMtx(Mtx44 *d, f32 *s) {
    setMtx(d, s[0], s[1], s[2], s[3], s[4], s[5], s[6], s[7],
           s[8], s[9], s[10], s[11], s[12], s[13], s[14], s[15]);
}

void fn_800FF6B8(Obj800FF6B8 *p) {
    char *g = lbl_8026C3F4;
    Vec4 v;
    Mtx44 buf;
    s32 n;
    s32 c;

    n = (p->cur + 1) % p->num;
    v.w = 1.0f;
    p->cur = n;
    c = p->list[p->cur];
    if (c == 0) {
        copyVec4(&v, (Vec4 *)(g + 0x1EC4));
    } else if (c < 0x1A) {
        copyVec4(&v, (Vec4 *)(g + c * 0x11C - 0xDC));
    } else if (c == 0x1B) {
        copyVec3(&v, (Vec4 *)(g + 0x1CF4));
    } else if (c == 0x1C) {
        copyVec3(&v, (Vec4 *)(g + 0x1D44));
    } else if (c == 0x1D) {
        copyVec3(&v, (Vec4 *)(g + 0x1D94));
    } else {
        copyVec4(&v, (Vec4 *)&((Vec3 *)(g + 0x1C5C))[c]);
    }
    v.y = p->unk_0x38.y;
    fn_80187F98(&p->unk_0x90, &p->unk_0x38, &v, 0.0f);
    copyMtx(&buf, p->unk_0x90.f);
    fn_8016FB30(p->unk_0x8C, &buf, 0);
}
