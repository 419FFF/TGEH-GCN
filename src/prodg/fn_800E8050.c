#include "common.h"

typedef struct { f32 x, y, z, w; } Vec8050;
typedef struct { f32 v; char pad4[0x14]; } Axis8050;
typedef struct { char pad0[0x10]; Axis8050 *axis; } Pad8050;
typedef struct { char pad0[0x1ADC]; f32 x; f32 y; } Cur8050;
extern s32 lbl_8026C148;
extern s32 lbl_8026C14C;
extern Pad8050 *lbl_8026BEAC;
extern Cur8050 lbl_80218E2C;
extern Vec8050 lbl_8021A908;
extern f32 fn_80186070(Vec8050 *);
extern void fn_801863D0(Vec8050 *, f32);
extern void fn_80185D18(Vec8050 *, Vec8050 *);

void fn_800E8050(void) {
    Vec8050 v;
    f32 len;
    inline void set(Vec8050 *d, f32 x, f32 y, f32 z)
    {
        d->x = x;
        d->y = y;
        d->z = z;
    }

    set(&v, lbl_8026BEAC->axis[lbl_8026C148].v, -lbl_8026BEAC->axis[lbl_8026C14C].v, 0.0f);
    len = fn_80186070(&v);
    if (len < 0.0001f) {
        set(&v, 0.0f, 0.0f, 0.0f);
        return;
    }
    fn_801863D0(&v, len * 10.0f * len);
    fn_80185D18(&lbl_8021A908, &v);
    if (lbl_80218E2C.x < 32.0f) lbl_80218E2C.x = 32.0f;
    if (lbl_80218E2C.x > 608.0f) lbl_80218E2C.x = 608.0f;
    if (lbl_80218E2C.y < 32.0f) lbl_80218E2C.y = 32.0f;
    if (lbl_80218E2C.y > 448.0f) lbl_80218E2C.y = 448.0f;
}
