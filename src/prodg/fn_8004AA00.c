#include "common.h"

extern void *fn_800AE1D0(void *, char *, int);
extern void *fn_800AE764(void *, char *);
extern int fn_80158AF4(int, int);
extern char lbl_801C0814[], lbl_801C082C[], lbl_801C0844[], lbl_801C0858[], lbl_801C0870[], lbl_801C0888[];
extern char lbl_801C08A0[], lbl_801C08B4[], lbl_801C08CC[], lbl_801C08E0[], lbl_801C08F8[], lbl_801C0904[];
extern char lbl_801C091C[], lbl_801C0928[], lbl_801C0934[], lbl_801C0944[], lbl_801C0950[], lbl_801C0968[];
extern char lbl_801C0980[], lbl_801C0998[], lbl_801C09A8[], lbl_801C09B8[], lbl_801C09C8[], lbl_801C09D8[];
extern char lbl_801C09E4[], lbl_801C0A00[], lbl_801C0A1C[], lbl_801C0A30[], lbl_801C0A38[], lbl_801C0A4C[];
void fn_8004AA00(unsigned char *arg0, unsigned char *arg1)
{
    struct Vec3 { float x, y, z; };
    inline void VecCopy(struct Vec3 *d, struct Vec3 *s) { d->x = s->x; d->y = s->y; d->z = s->z; }
    inline void VecSet(struct Vec3 *d, float x, float y, float z) { d->x = x; d->y = y; d->z = z; }
    inline void SetAnim(unsigned char *self, void *anim, int frame, int playing)
    {
        *(int *)(self + 0x9C) = playing;
        *(void **)(self + 0x13C) = anim;
        *(int *)(self + 0x98) = frame;
    }
    unsigned char *obj;
    float *v;
    unsigned int *range;
    int *name;
    float *matrix;

    *(void **)(arg1 + 0x24) = fn_800AE1D0(arg0, lbl_801C0814, 0);
    *(void **)(arg1 + 0x20) = fn_800AE1D0(arg0, lbl_801C082C, 0);
    *(void **)(arg1 + 0x1C) = fn_800AE1D0(arg0, lbl_801C0844, 0);
    *(void **)(arg1 + 0x8) = fn_800AE1D0(arg0, lbl_801C0858, 0);
    *(void **)(arg1 + 0xC) = fn_800AE1D0(arg0, lbl_801C0870, 0);
    *(void **)(arg1 + 0x10) = fn_800AE1D0(arg0, lbl_801C0888, 0);
    *(void **)(arg1 + 0x50) = fn_800AE1D0(arg0, lbl_801C08A0, 0);
    *(void **)(arg1 + 0x4) = fn_800AE1D0(arg0, lbl_801C08B4, 0);
    *(void **)(arg1 + 0x48) = fn_800AE1D0(arg0, lbl_801C08CC, 0);
    *(void **)(arg1 + 0x14) = fn_800AE1D0(arg0, lbl_801C08E0, 0);
    *(void **)(arg1 + 0x2C) = fn_800AE1D0(arg0, lbl_801C08F8, 0);
    *(void **)(arg1 + 0x18) = fn_800AE1D0(arg0, lbl_801C0904, 0);
    *(void **)(arg1 + 0x54) = fn_800AE1D0(arg0, lbl_801C091C, 0);
    *(void **)(arg1 + 0x4C) = fn_800AE1D0(arg0, lbl_801C0928, 0);
    *(void **)(arg1 + 0x5C) = fn_800AE1D0(arg0, lbl_801C0934, 0);
    *(void **)(arg1 + 0x58) = fn_800AE1D0(arg0, lbl_801C0944, 0);
    *(void **)(arg1 + 0x38) = fn_800AE1D0(arg0, lbl_801C0950, 0);
    *(void **)(arg1 + 0x3C) = fn_800AE1D0(arg0, lbl_801C0968, 0);
    *(void **)(arg1 + 0x40) = fn_800AE1D0(arg0, lbl_801C0980, 0);

    obj = fn_800AE764(arg0, lbl_801C0998);
    if (obj) {
        VecCopy((struct Vec3 *)(arg1 + 0x6C), (struct Vec3 *)(obj + 0x54));
    } else {
        VecSet((struct Vec3 *)(arg1 + 0x6C), 800.0f, 600.0f, 200.0f);
    }
    v = fn_800AE1D0(arg0, lbl_801C0998, 0);
    if (v) {
        VecCopy((struct Vec3 *)(arg1 + 0x6C), (struct Vec3 *)v);
    }
    v = fn_800AE1D0(arg0, lbl_801C09A8, 0);
    if (v) {
        *(float *)(arg1 + 0x84) = *v;
    } else {
        *(float *)(arg1 + 0x84) = 0.0f;
    }
    *(int *)(arg1 + 0x94) = 0;
    v = fn_800AE1D0(arg0, lbl_801C09B8, 0);
    if (v) {
        *(int *)(arg1 + 0x94) = 1;
        *(float *)(arg1 + 0x8C) = *v;
    }
    v = fn_800AE1D0(arg0, lbl_801C09C8, 0);
    if (v) {
        *(float *)(arg1 + 0x88) = *v;
    } else {
        *(int *)(arg1 + 0x17C) = 1;
    }
    range = fn_800AE1D0(arg0, lbl_801C09D8, 0);
    if (range) {
        *(float *)(arg1 + 0x78) = range[1] - range[0];
        *(float *)(arg1 + 0x7C) = range[0];
    } else {
        *(float *)(arg1 + 0x78) = 10.0f;
        *(float *)(arg1 + 0x7C) = 10.0f;
    }
    *(void **)(arg1 + 0x30) = fn_800AE1D0(arg0, lbl_801C09E4, 0);
    *(void **)(arg1 + 0x34) = fn_800AE1D0(arg0, lbl_801C0A00, 0);
    v = fn_800AE1D0(arg0, lbl_801C0A1C, 0);
    if (v) {
        *(float *)(arg1 + 0x90) = *v;
    } else {
        *(float *)(arg1 + 0x90) = 0.0f;
    }
    name = fn_800AE1D0(arg0, lbl_801C0A30, 0);
    *(int *)(arg1 + 0x174) = name ? fn_80158AF4(*(int *)(arg0 + 0x98), *name) : 0;
    *(int *)(arg1 + 0x180) = 0;
    v = fn_800AE1D0(arg0, lbl_801C0A38, 0);
    if (v && *v == 1.0f) {
        *(int *)(arg1 + 0x180) = 1;
    }
    SetAnim(arg1, fn_800AE1D0(arg0, lbl_801C0A4C, 2), 0, 1);
    *(float *)(arg1 + 0x16C) = 0.0f;
    matrix = (float *)(arg0 + 0x16C);
    matrix[0] = 0.0f;
    matrix[1] = 1.0f;
    matrix[2] = 1.0f;
    matrix[3] = 1.0f;
    matrix[4] = 1.0f;
    matrix[5] = 0.0f;
    matrix[6] = 1.0f;
    matrix[7] = 1.0f;
    matrix[8] = 1.0f;
    matrix[9] = 1.0f;
}
