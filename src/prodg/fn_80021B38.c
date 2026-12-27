#include "common.h"

typedef struct {
    s32 unk0;
    char unk4[0x40];
    f32 delay1;
    f32 time1;
    f32 delay2;
    f32 time2;
    f32 delay3;
    f32 time3;
    f32 dist1;
    f32 dist2;
    char pad64[4];
    f32 startDelay;
    s32 axis;
} Data80021B38;
typedef struct {
    char pad0[0x2C];
    void *unk2C;
    char pad30[0x100 - 0x30];
    Data80021B38 *data;
} Obj80021B38;

extern void *fn_80169720(s32, s32, s32);
extern f32 *fn_800AE1D0(void *, const char *, s32);
extern void fn_8016FFF0(void *, void *);

void fn_80021B38(Obj80021B38 *obj)
{
    Data80021B38 *data;
    f32 *prop;

    data = obj->data = fn_80169720(0x70, 1, 1);
    data->dist1 = *fn_800AE1D0(obj, "dist1", 1);
    data->dist2 = *fn_800AE1D0(obj, "dist2", 1);
    data->delay1 = *fn_800AE1D0(obj, "delay1", 1);
    data->delay2 = *fn_800AE1D0(obj, "delay2", 1);
    data->delay3 = *fn_800AE1D0(obj, "delay3", 1);
    data->time1 = *fn_800AE1D0(obj, "time1", 1);
    data->time2 = *fn_800AE1D0(obj, "time2", 1);
    data->time3 = *fn_800AE1D0(obj, "time3", 1);
    prop = fn_800AE1D0(obj, "axis", 0);
    data->axis = prop && *prop != 0.0f;
    prop = fn_800AE1D0(obj, "startdelay", 0);
    if (prop) {
        data->startDelay = *prop;
    } else {
        data->startDelay = 0.0f;
    }
    fn_8016FFF0(obj->unk2C, data->unk4);
}
