#include "common.h"

typedef struct { float x, y, z; } Vec3_103D30;
typedef struct Sub2c_103D30 { int *unk0; char pad[0x28]; struct Sub2c_103D30 *unk2c; } Sub2c_103D30;
typedef struct { char pad[0x2c]; Sub2c_103D30 *unk2c; char pad30[0xe4 - 0x30]; Vec3_103D30 pos; } Player_103D30;
typedef struct { char pad[0x2c]; int *unk2c; } Obj_103D30;
typedef struct { char pad[0xd8]; int unkd8; } Res_103D30;
extern char lbl_801CE6C8[];
extern const float lbl_801CE6D4[];
extern const float lbl_801CE6D8[];
extern const float lbl_801CE6DC[];
extern Player_103D30 *lbl_8026BE9C;
extern Obj_103D30 *lbl_8026C218;
extern float lbl_8026C44C;
extern float lbl_8026C450;
extern Res_103D30 *fn_8011B664(char *);
extern void fn_800043BC(void *, int);
extern void fn_8016FFF0(void *, void *);
extern void fn_80100DF4(void *, void *, float);
extern void fn_801700B4(void *, int *);
extern void fn_80187210(Vec3_103D30 *, int);
extern void fn_8005B068(int);
extern void fn_8016EFA4(void *, int);
extern void fn_8016F350(int, void *, int);
static inline void copy_103D30(Vec3_103D30 *d, const Vec3_103D30 *s)
{
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

void fn_80103D30(int unused, char *obj)
{
    int local;
    Vec3_103D30 pos;
    int v;

    v = fn_8011B664(lbl_801CE6C8)->unkd8;
    fn_800043BC(lbl_8026BE9C, v);
    fn_8016FFF0(lbl_8026BE9C->unk2c, obj + 0xd0c);
    fn_80100DF4(obj, obj + 0x2e0, lbl_801CE6D4[0]);
    fn_801700B4(lbl_8026BE9C->unk2c, &local);
    copy_103D30(&pos, &lbl_8026BE9C->pos);
    fn_80187210(&pos, local);
    lbl_8026C44C = pos.x;
    lbl_8026C450 = pos.y;
    fn_8005B068(5);
    *(float *)(obj + 0xe2c) = lbl_801CE6D8[0];
    *(float *)(obj + 0xe34) = lbl_801CE6DC[0];
    fn_8016EFA4(lbl_8026C218, *lbl_8026C218->unk2c);
    fn_8016F350((int)lbl_8026BE9C->unk2c->unk2c->unk0, lbl_8026C218, 8);
}
