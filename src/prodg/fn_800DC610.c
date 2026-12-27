#include "common.h"

typedef struct { u8 pad0[0x2C]; s32 unk2C; } ObjDC610;
typedef struct { f32 x, y, z; } VecDC610;
typedef struct { ObjDC610 *obj; s32 active; s32 unk8; VecDC610 pos; VecDC610 vel; u8 pad24[0xC]; } SlotDC610;
typedef struct { u8 pad0[0x78]; VecDC610 origin; u8 pad84[0x1F8]; SlotDC610 slots[16]; u8 pad57C[0x884]; s32 unkE00; } DataDC610;
extern DataDC610 lbl_80217090;
extern void fn_80186980(f32 (*)[4]);
extern void fn_801878C8(f32 (*)[4], f32, f32, f32);
extern void fn_8016FB30(s32, f32 (*)[4], s32);
extern void fn_80170440(s32, s32);
extern void fn_8016FEC0(s32);
extern void fn_80128CEC(s32, s32);

void fn_800DC610(f32 x, f32 y, f32 time) {
    f32 mtx[4][4];
    DataDC610 *data = &lbl_80217090;
    SlotDC610 *slot = data->slots;
    s32 i;

    for (i = 0; i < 16; i++, slot++) {
        if (slot->active == 0) {
            slot->pos.x = data->origin.x;
            slot->pos.y = data->origin.y;
            slot->pos.z = data->origin.z;
            slot->vel.x = (x * 1600.0f + 0.0f - data->origin.x) / time;
            slot->vel.y = (y * 1200.0f + 5000.0f - data->origin.y) / time;
            slot->vel.z = (50000.0f - data->origin.z) / time;
            slot->active = 1;
            fn_80186980(mtx);
            fn_801878C8(mtx, 0.0f, 0.0f, 0.0f);
            mtx[3][0] = slot->pos.x;
            mtx[3][1] = slot->pos.y;
            mtx[3][2] = slot->pos.z;
            fn_8016FB30(slot->obj->unk2C, mtx, 0);
            fn_80170440(slot->obj->unk2C, 1);
            fn_8016FEC0(slot->obj->unk2C);
            fn_80128CEC(data->unkE00, 0);
            return;
        }
    }
}
