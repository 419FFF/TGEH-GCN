#include "common.h"

void fn_80047ABC(char *obj)
{
    typedef struct { float x, y, z; } Vec3f;
    typedef struct { int unk0; int unk4; } Params;
    typedef struct {
        int unk0;
        int unk4, unk8, unkC, unk10, unk14, unk18, unk1C, unk20, unk24;
        int pad28[2];
        Vec3f unk30;
        int unk3C;
        Vec3f unk40;
        float unk4C;
        Vec3f unk50;
    } Data;
    typedef struct {
        char pad0[0x2c];
        int unk2C;
        char pad30[0xe4 - 0x30];
        Vec3f unkE4;
        char padF0[0x100 - 0xf0];
        Data *unk100;
        char pad104[0x120 - 0x104];
        Params unk120;
    } Obj;
    extern char *fn_80169720(int, int, int);
    extern int fn_80042FF0(int, int, int, char *);
    extern int fn_800AE1D0(char *, char *, int);
    extern char *fn_800AE6A4(char *, char *);
    extern void fn_8016FFF0(int, float (*)[4]);
    extern void fn_80187210(Vec3f *, float (*)[4]);
    extern void fn_80186174(Vec3f *);
    extern float fn_800419FC(float, float);
    extern int lbl_8026BED4;
    extern char lbl_801C0538[];
    extern char lbl_801C054C[];
    extern char lbl_801C0560[];
    extern char lbl_801C056C[];
    extern char lbl_801C0578[];
    extern char lbl_801C0590[];
    extern char lbl_801C05A8[];
    extern char lbl_801C05C0[];
    extern char lbl_801C05D8[];
    extern char lbl_801C05E8[];
    inline void VecCopy(Vec3f *dst, const Vec3f *src)
    {
        dst->x = src->x;
        dst->y = src->y;
        dst->z = src->z;
    }
    float mtx[4][4];
    Vec3f pos;
    Vec3f facing;
    Params *params = &((Obj *)obj)->unk120;
    Data *d;
    Vec3f *v;

    d = (Data *)fn_80169720(0x5c, 1, 1);
    ((Obj *)obj)->unk100 = d;
    v = &d->unk30;
    d->unk3C = fn_80042FF0(lbl_8026BED4, 0x1f, params->unk4, obj);
    d->unk8 = fn_800AE1D0(obj, lbl_801C0538, 0);
    d->unk4 = fn_800AE1D0(obj, lbl_801C054C, 0);
    d->unkC = fn_800AE1D0(obj, lbl_801C0560, 0);
    d->unk10 = fn_800AE1D0(obj, lbl_801C056C, 0);
    d->unk18 = fn_800AE1D0(obj, lbl_801C0578, 0);
    d->unk1C = fn_800AE1D0(obj, lbl_801C0590, 0);
    d->unk14 = fn_800AE1D0(obj, lbl_801C05A8, 0);
    d->unk20 = fn_800AE1D0(obj, lbl_801C05C0, 0);
    VecCopy(v, (Vec3f *)(fn_800AE6A4(obj, lbl_801C05D8) + 0x54));
    {
        Vec3f *q = (Vec3f *)fn_800AE1D0(obj, lbl_801C05D8, 0);
        if (q != 0)
            VecCopy(v, q);
    }
    d->unk24 = fn_800AE1D0(obj, lbl_801C05E8, 0);
    fn_8016FFF0(((Obj *)obj)->unk2C, mtx);
    VecCopy(&pos, &((Obj *)obj)->unkE4);
    pos.y = 0.0f;
    fn_80187210(&pos, mtx);
    VecCopy(&d->unk40, &pos);
    facing.y = 0.0f;
    facing.x = mtx[2][0];
    facing.z = mtx[2][2];
    fn_80186174(&facing);
    d->unk4C = fn_800419FC(facing.x, facing.z);
    {
        Vec3f *up = &d->unk50;
        up->x = 0.0f;
        up->y = 1.0f;
        up->z = 0.0f;
    }
}
