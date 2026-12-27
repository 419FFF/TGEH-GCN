#include "common.h"

typedef struct Vec3 {
    float x, y, z;
} Vec3;

typedef struct Matrix {
    float rot[3][4];
    Vec3 pos;
    float w;
} Matrix;

extern void *lbl_8026C218;
void fn_8016FFF0(void *obj, Matrix *mtx);
void fn_801700B4(void *obj, Matrix **mtx);
void fn_80185DC8(Vec3 *a, Vec3 *b);
void fn_8016FB30(void *obj, Matrix *mtx, int mode);

static inline void Vec3Copy(Vec3 *dst, Vec3 *src) {
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
}

void fn_801257A8(char *obj) {
    Matrix mtx;
    Matrix *target;

    fn_8016FFF0(obj, &mtx);
    fn_801700B4(lbl_8026C218, &target);
    Vec3Copy(&mtx.pos, &target->pos);
    fn_80185DC8(&mtx.pos, (Vec3 *)(obj + 0xBC));
    fn_8016FB30(obj, &mtx, 0);
}
