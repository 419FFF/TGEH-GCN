#include "common.h"

typedef struct Vec13AD8 {
    s32 x, y, z, w;
} Vec13AD8;

typedef struct Data13AD8 {
    s32 unk0;
    s32 unk4;
    u8 unk8[0x48];
    Vec13AD8 *unk50;
    Vec13AD8 *unk54;
    Vec13AD8 *unk58;
    Vec13AD8 *unk5C;
    u8 pad60[4];
    f32 *unk64;
    u8 pad68[8];
    s32 unk70;
    u8 unk74[0x110];
    s32 unk184;
    u8 pad188[0xE4];
    s32 unk26C;
    f32 unk270[4];
    f32 unk280;
    Vec13AD8 unk284;
    Vec13AD8 unk294;
    Vec13AD8 unk2A4;
    Vec13AD8 unk2B4;
    u8 pad2C4[0x68];
    s32 unk32C;
    u8 unk330;
    s32 unk334;
    s32 unk338;
    s32 unk33C;
} Data13AD8;

typedef struct Obj13AD8 {
    u8 pad0[0xC];
    char *name;
    u8 pad10[3];
    u8 unk13;
    u8 pad14[0xEC];
    Data13AD8 *data;
    u8 pad104[0x1C];
    s32 unk120[2];
} Obj13AD8;

extern s32 lbl_8026BED4;
extern Data13AD8 *fn_80169720(s32, s32, s32);
extern void fn_8004AA00(Obj13AD8 *, void *);
extern s32 fn_80042FF0(s32, s32, s32, Obj13AD8 *);
extern void fn_80185E90(void *);
extern f32 *fn_800AE1D0(Obj13AD8 *, const char *, s32);
extern int fn_80132F1C(char *, const char *, ...);
extern s32 fn_80129684(char *);

void fn_80013AD8(Obj13AD8 *obj)
{
    char buf[256];
    s32 *w = obj->unk120;
    Data13AD8 *data;
    f32 *prop;

    data = fn_80169720(0x340, 1, 1);
    obj->data = data;
    fn_8004AA00(obj, data->unk8);
    data->unk0 = w[1];
    data->unk26C = w[0];
    data->unk284 = *data->unk58;
    data->unk2A4 = *data->unk50;
    data->unk294 = *data->unk5C;
    data->unk2B4 = *data->unk54;
    data->unk70 = fn_80042FF0(lbl_8026BED4, 7, data->unk0, obj);
    data->unk4 = 0;
    data->unk270[0] = 1.0f;
    data->unk64 = data->unk270;
    data->unk280 = -1.0f;
    fn_80185E90(data->unk74);
    data->unk184 = 1;
    obj->unk13 = 0x4B;
    prop = fn_800AE1D0(obj, "electricdamage", 0);
    if (prop)
        data->unk32C = *prop;
    else
        data->unk32C = 0;
    data->unk330 = 0;
    fn_80132F1C(buf, "%s.fizz", obj->name);
    data->unk334 = fn_80129684(buf);
    fn_80132F1C(buf, "%s.bzzt", obj->name);
    data->unk338 = fn_80129684(buf);
    fn_80132F1C(buf, "%s.pop", obj->name);
    data->unk33C = fn_80129684(buf);
}
