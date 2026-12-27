#include "common.h"

typedef struct { float x, y, z; } Vec_8004DDF4;
extern void fn_8016FFF0(int, float *);
extern void fn_80187210(Vec_8004DDF4 *, float *);
extern void fn_80043174(int, Vec_8004DDF4 *);
extern void fn_8003F24C(void *, Vec_8004DDF4 *);
extern float fn_80186174(Vec_8004DDF4 *);

static inline void vecSet_8004DDF4(Vec_8004DDF4 *d, Vec_8004DDF4 *s) {
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

void fn_8004DDF4(char *p, char *q) {
    Vec_8004DDF4 pos;
    float m[16];
    Vec_8004DDF4 dir;

    *(int *)(q + 0xA0) = 0x23;
    vecSet_8004DDF4(&pos, (Vec_8004DDF4 *)(p + 0xE4));
    pos.y = 0.0f;
    fn_8016FFF0(*(int *)(p + 0x2C), m);
    fn_80187210(&pos, m);
    fn_80043174(*(int *)(*(char **)(q + 0x68) + 8), &pos);
    vecSet_8004DDF4((Vec_8004DDF4 *)(q + 0x140), &pos);
    vecSet_8004DDF4((Vec_8004DDF4 *)(q + 0x184), &pos);
    fn_8003F24C(*(void **)(q + 0x68), &pos);
    dir.x = m[8];
    dir.y = 0.0f;
    dir.z = m[10];
    fn_80186174(&dir);
    *(float *)(q + 0x190) = dir.x;
    *(float *)(q + 0x194) = dir.z;
}
