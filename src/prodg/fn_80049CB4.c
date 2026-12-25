#include "common.h"

typedef struct { f32 x, y, z, w; } Vec49CB4;
extern u8 *lbl_8026BE9C;
void fn_801700B4(void *, void **);
void fn_80187210(Vec49CB4 *, void *);
void fn_80185E34(Vec49CB4 *, Vec49CB4 *, Vec49CB4 *);
void fn_80186174(Vec49CB4 *);
void fn_800419FC(f32, f32);

void fn_80049CB4(u8 *obj) {
    inline void copy(Vec49CB4 *d, Vec49CB4 *s) {
        d->x = s->x;
        d->y = s->y;
        d->z = s->z;
    }
    Vec49CB4 a, b, r;
    void *s1;
    void *s2;

    fn_801700B4(*(void **)(lbl_8026BE9C + 0x2C), &s1);
    fn_801700B4(*(void **)(obj + 0x2C), &s2);
    copy(&a, (Vec49CB4 *)(lbl_8026BE9C + 0xE4));
    copy(&b, (Vec49CB4 *)(obj + 0xE4));
    fn_80187210(&a, s1);
    fn_80187210(&b, s2);
    fn_80185E34(&r, &a, &b);
    r.y = 0.0f;
    fn_80186174(&r);
    fn_800419FC(r.x, r.z);
}
