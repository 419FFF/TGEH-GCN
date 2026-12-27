#include "common.h"

typedef struct { f32 x, y, z; } V8009C440;
typedef struct { V8009C440 pos[25]; V8009C440 vel[25]; s32 n; s32 h; } O8009C440;
extern s32 lbl_8026BDA8;
extern O8009C440 lbl_802056AC[];
f32 fn_80185B2C(void);
void fn_8009786C(s32, V8009C440 *, s32, f32, f32, f32);

void fn_8009C440(V8009C440 *p) {
    O8009C440 *o;
    V8009C440 *d;
    V8009C440 *v;
    s32 i;

    if (lbl_8026BDA8 <= 1) {
        o = &lbl_802056AC[lbl_8026BDA8];
        lbl_8026BDA8++;
        o->n = 0x14;
        d = o->pos;
        v = o->vel;
        for (i = 0; i < 25; i++) {
            d->x = p->x;
            d->y = p->y;
            d->z = p->z;
            d++;
            v->x = (fn_80185B2C() - 0.5f) * 16.0f;
            v->y = fn_80185B2C() * 30.0f + 20.0f;
            v->z = (fn_80185B2C() - 0.5f) * 16.0f;
            fn_8009786C(o->h, &o->pos[i], i, 1.0f, 0.125f, 1.0f);
            v++;
        }
    }
}
