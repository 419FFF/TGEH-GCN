#include "common.h"

typedef struct { u32 start; u32 end; f32 rate; } Range_8004C474;
typedef struct {
    u8 pad0[0x18]; Range_8004C474 *range;
    u8 pad1[0xA0 - 0x1C]; s32 state;
    u8 pad2[0x179 - 0xA4]; u8 flag;
    u8 pad3[0x184 - 0x17A]; s32 count; f32 time; f32 sine; f32 angle; f32 speed;
} Obj_8004C474;
extern f32 lbl_8026A710;
extern f32 *fn_800AE1D0(void *, const char *, s32);
extern f32 fn_80185758(f32);
void fn_8004C474(void *a, Obj_8004C474 *obj)
{
    f32 *value;
    f32 angle;

    obj->state = 3;
    obj->count = 0;
    obj->time = 0.0f;
    value = fn_800AE1D0(a, "maxattackangle", 0);
    if (value) {
        angle = *value * 3.14159274f / 180.0f;
    } else {
        angle = 1.04719758f;
    }
    obj->sine = fn_80185758(angle);
    obj->angle = angle;
    obj->speed = angle / ((f32)(obj->range->end - obj->range->start) * 0.5f / obj->range->rate);
    obj->flag = 1;
    obj->speed = obj->speed * lbl_8026A710;
}
