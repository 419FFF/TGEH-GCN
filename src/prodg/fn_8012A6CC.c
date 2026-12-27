#include "common.h"

typedef struct {
    char unk0[0x12];
    u8 type;
    char unk13[0x19];
    void *model;
    char unk30[0xD0];
} Base12A6CC;

typedef struct {
    Base12A6CC base;
    char unk100[4];
    char node[0x14];
    float x118;
    char unk11C[4];
    u8 b[8];
    int x128;
    int x12C;
    int x130;
    float x134;
    float x138;
} Obj12A6CC;

extern void *fn_80169720(int, int, int);
extern void *fn_8016EBC8(const char *, void *, int);
extern float *fn_800AE1D0(Obj12A6CC *, const char *, int);
extern void fn_801688E8(int *, void *, Obj12A6CC *);
extern void *lbl_8026CB74;
extern int lbl_8026C664;
extern int lbl_8026AC74;
extern const char lbl_801D1F20[], lbl_801D1F2C[], lbl_801D1F38[], lbl_801D1F44[], lbl_801D1F50[];
extern const char lbl_801D1F5C[], lbl_801D1F68[], lbl_801D1F74[], lbl_801D1F80[], lbl_801D1F8C[];
extern const char lbl_801D1F9C[], lbl_801D1FAC[], lbl_801D1FB4[];

Obj12A6CC *fn_8012A6CC(Base12A6CC *src)
{
    Obj12A6CC *obj = fn_80169720(sizeof(Obj12A6CC), 1, 1);

    obj->base = *src;
    obj->base.type = 9;
    obj->x128 = 0;
    obj->x12C = 0;
    obj->base.model = fn_8016EBC8(lbl_801D1F20, lbl_8026CB74, 0xD8);
    obj->b[0] = *fn_800AE1D0(obj, lbl_801D1F2C, 0);
    obj->b[1] = *fn_800AE1D0(obj, lbl_801D1F38, 0);
    obj->b[2] = *fn_800AE1D0(obj, lbl_801D1F44, 0);
    obj->b[3] = *fn_800AE1D0(obj, lbl_801D1F50, 0);
    obj->b[4] = *fn_800AE1D0(obj, lbl_801D1F5C, 0);
    obj->b[5] = *fn_800AE1D0(obj, lbl_801D1F68, 0);
    obj->b[6] = *fn_800AE1D0(obj, lbl_801D1F74, 0);
    obj->b[7] = *fn_800AE1D0(obj, lbl_801D1F80, 0);
    obj->x138 = *fn_800AE1D0(obj, lbl_801D1F8C, 0);
    obj->x134 = *fn_800AE1D0(obj, lbl_801D1F9C, 0);
    obj->x118 = *fn_800AE1D0(obj, lbl_801D1FAC, 0);
    obj->x130 = *fn_800AE1D0(obj, lbl_801D1FB4, 0);
    fn_801688E8(&lbl_8026C664, obj->node, obj);
    lbl_8026AC74++;
    return obj;
}
