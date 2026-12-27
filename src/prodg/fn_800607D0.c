#include "common.h"

void fn_800607D0(void) {
    void fn_8011B3B0(void *);
    void fn_80170440(s32, s32);
    extern void *lbl_8026B970;
    fn_80170440(*(s32 *)((u8 *)lbl_8026B970 + 0x2C), 1);
    fn_8011B3B0(lbl_8026B970);
}

typedef struct { float x, y, z, w; } Vec4;
extern Vec4 lbl_801F24F0, lbl_801F2500, lbl_801F2510, lbl_801F2520, lbl_801F2530, lbl_801F2540;
void fn_80060240(Vec4 *, Vec4 *, Vec4 *, Vec4 *, Vec4 *, Vec4 *);
static inline void copyVec4(Vec4 *dst, Vec4 *src) {
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
    dst->w = src->w;
}
