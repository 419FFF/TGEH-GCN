#include "common.h"

typedef struct { float x, y, z, w; } Vec4;
extern Vec4 lbl_801F24F0, lbl_801F2500, lbl_801F2510, lbl_801F2520, lbl_801F2530, lbl_801F2540;
void fn_80060240(Vec4 *, Vec4 *, Vec4 *, Vec4 *, Vec4 *, Vec4 *);
static inline void copyVec4(Vec4 *dst, Vec4 *src) {
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
    dst->w = src->w;
}
void fn_80060420(void) {
    fn_80060240(&lbl_801F24F0, &lbl_801F2500, &lbl_801F2510, &lbl_801F2520, &lbl_801F2530, &lbl_801F2540);
}
