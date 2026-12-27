#include "common.h"

typedef struct { float x, y, z; } V_80033F28;
typedef struct { int unk0; char pad4[0x8c]; float unk90; char pad94[0x200]; int unk294; char pad298[0x98]; int unk330; int unk334; float unk338; float unk33C; float unk340; float unk344; V_80033F28 unk348; } P_80033F28;
typedef struct { char pad[0x2c]; void *unk2C; } O_80033F28;
extern char lbl_801BE1C0[], lbl_801BF314[];
extern int lbl_8026BE9C, lbl_8026BEA4;
int fn_800B3824(int);
void fn_800B31A8(int, int, int, int, float, float);
float *fn_800AE1D0(O_80033F28 *, char *, int);
void fn_8016FFF0(void *, float (*)[4]);
void fn_8009DBF4(O_80033F28 *, float *);
void fn_80022B8C(char *, int);

static inline void copy_80033F28(V_80033F28 *d, const float *s) {
    d->x = s[0];
    d->y = s[1];
    d->z = s[2];
}

void fn_80033F28(O_80033F28 *obj, P_80033F28 *p) {
    float m[4][4];
    float speed;

    if (fn_800B3824(p->unk294) != 0) {
        fn_800B31A8(p->unk294, 1, 0, 0xFFFF, 50.0f, 0.0f);
        p->unk0 = 0x2C;
        p->unk90 = 0.0f;
        p->unk330 = 0;
    }
    p->unk334 = 0;
    p->unk340 = 0.0f;
    p->unk344 = 0.5f;
    speed = *fn_800AE1D0(obj, lbl_801BE1C0, 0);
    p->unk338 = speed;
    p->unk33C = -speed / p->unk344;
    fn_8016FFF0(obj->unk2C, m);
    copy_80033F28(&p->unk348, m[3]);
    fn_8009DBF4(obj, m[2]);
    fn_80022B8C(lbl_801BF314, lbl_8026BE9C == lbl_8026BEA4);
}
