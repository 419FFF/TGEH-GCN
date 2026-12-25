#include "common.h"

typedef struct {
    f32 x, y, z;
} PickVec;
typedef struct {
    u8 unk_0[0xDC];
    f32 scaleX;
    f32 scaleY;
} PickCamera;
extern PickCamera *lbl_8026C218;
void fn_8016FFF0(PickCamera *cam, f32 (*mtx)[4]);

static inline void toView(PickVec *d, PickVec *v, f32 x, f32 y) {
    f32 sx = lbl_8026C218->scaleX;
    f32 sy = lbl_8026C218->scaleY;

    y = y / 480.0f;
    v->z = d->z = 1.0f;
    d->x = v->x = (x - 1.0f) / sx;
    d->y = v->y = (1.0f - y) / sy;
}

void fn_800B0378(PickVec *out, f32 x, f32 y) {
    f32 mtx[4][4];
    PickVec v;

    fn_8016FFF0(lbl_8026C218, mtx);
    toView(out, &v, x * 2.0f / 640.0f, y * 2.0f);
}
