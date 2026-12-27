#include "common.h"

extern void fn_800059C4(float *angle);
extern void fn_80187210(void *pos, void *mtx);
extern void fn_80069614(void *mtx, void *dir, void *pos);
extern void fn_8016FB30(void *obj, void *mtx, int flag);

typedef struct { float x, y, z, w; } V80005A50;
typedef struct { float m[16]; } Mtx80005A50;
typedef struct {
    V80005A50 *pos;
    float angle;
    Mtx80005A50 mtx;
} Sub80005A50;
typedef struct {
    char unk0[0x100];
    Sub80005A50 sub;
} Obj80005A50;

void fn_80005A50(Obj80005A50 *obj)
{
    inline void copyMtx(Mtx80005A50 *d, const Mtx80005A50 *s) {
        d->m[0] = s->m[0];
        d->m[1] = s->m[1];
        d->m[2] = s->m[2];
        d->m[3] = s->m[3];
        d->m[4] = s->m[4];
        d->m[5] = s->m[5];
        d->m[6] = s->m[6];
        d->m[7] = s->m[7];
        d->m[8] = s->m[8];
        d->m[9] = s->m[9];
        d->m[10] = s->m[10];
        d->m[11] = s->m[11];
        d->m[12] = s->m[12];
        d->m[13] = s->m[13];
        d->m[14] = s->m[14];
        d->m[15] = s->m[15];
    }
    inline void turn(Sub80005A50 *s, const Mtx80005A50 *src, Mtx80005A50 *d) {
        copyMtx(d, src);
        s->angle += 0.3f;
    }
    inline void set(V80005A50 *d, float x, float y, float z, float w) {
        d->x = x;
        d->y = y;
        d->z = z;
        d->w = w;
    }
    inline void copy(V80005A50 *d, const V80005A50 *s) {
        d->x = s->x;
        d->y = s->y;
        d->z = s->z;
    }
    Mtx80005A50 mtx;
    V80005A50 dir, pos;
    Sub80005A50 *s = &obj->sub;

    turn(s, &s->mtx, &mtx);
    fn_800059C4(&obj->sub.angle);
    set(&dir, 0.0f, 0.0f, -1.0f, s->angle);
    copy(&pos, obj->sub.pos);
    fn_80187210(&pos, &mtx);
    fn_80069614(&mtx, &dir, &pos);
    fn_8016FB30(obj->sub.pos, &mtx, 0);
}
