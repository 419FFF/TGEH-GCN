#include "common.h"

typedef struct { s32 unk0; f32 unk4; f32 unk8; f32 unkC; } Data_95CF0;
typedef struct { u8 pad0[0x17C]; Data_95CF0 *data; } Obj_95CF0;
extern void *fn_80169720(s32 size, s32 count, s32 flag);
extern void fn_8015D940(void *obj);
void fn_80095CF0(Obj_95CF0 *obj)
{
    Data_95CF0 *data = fn_80169720(0x10, 1, 0);

    obj->data = data;
    data->unk0 = 0;
    data->unk4 = 0.0f;
    data->unk8 = 0.0f;
    data->unkC = 0.0f;
    fn_8015D940(obj);
}
