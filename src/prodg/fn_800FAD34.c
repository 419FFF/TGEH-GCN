#include "common.h"

typedef struct { f32 x, y, z, w; } VecAD34;
typedef struct { char pad0[0x14]; f32 unk14; } ObjAD34;
extern char lbl_80220184[];
extern void fn_800F0988(void *, void *);
extern void fn_80185D60(void *, void *, VecAD34 *);
extern void fn_80185E58(VecAD34 *, void *, void *);
extern void fn_80187170(void *, VecAD34 *, void *);
extern void fn_801878C8(void *, f32, f32, f32);

void fn_800FAD34(void) {
    VecAD34 tmp;
    VecAD34 v;
    char *s = lbl_80220184;
    char *p = s + 0x98;
    inline void set(VecAD34 *d, f32 x, f32 y, f32 z)
    {
        d->x = x;
        d->y = y;
        d->z = z;
    }

    fn_80185E58(&tmp, s + 0x2B0, s + 0x110);
    fn_80187170(s + 0x270, &tmp, s + 0xA0);
    fn_800F0988(s + 0x240, *(void **)(p + 0x1A4));
    fn_80185E58(&tmp, s + 0x198, s + 0x110);
    fn_80187170(s + 0x158, &tmp, s + 0xA0);
    fn_800F0988(s + 0x128, *(void **)(p + 0x8C));
    fn_80185E58(&tmp, s + 0x224, s + 0x110);
    fn_80187170(s + 0x1E4, &tmp, s + 0xA0);
    fn_801878C8(s + 0x1B4, 0.0f, *(f32 *)(p + 0x2E4), 0.0f);
    fn_800F0988(s + 0x1B4, *(void **)(p + 0x118));
    set(&v, 0.0f, *(f32 *)(p + 0x1DC) - *(f32 *)(p + 0x3C) - (*(ObjAD34 **)(p + 0x1A4))->unk14, 0.0f);
    fn_80185D60(s + 0x368, s + 0xD0, &v);
}
