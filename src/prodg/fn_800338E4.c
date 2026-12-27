#include "common.h"

typedef struct {
    f32 x, y;
} Vec2_800338E4;

typedef struct {
    f32 value;
    u8 pad4[0xC];
    s16 pressed;
    u8 pad12[6];
} Input_800338E4;

typedef struct {
    u8 pad0[0x10];
    Input_800338E4 *inputs;
} Pad_800338E4;

typedef struct {
    s32 m[16];
} Block_800338E4;

typedef struct {
    s32 kind;
    s32 unk4;
    f32 unk8;
    s32 unkC;
    f32 unk10;
    f32 unk14;
    f32 unk18;
    u8 pad1C[0x74];
    Block_800338E4 block;
    s32 unkD0;
    s32 unkD4;
    u8 padD8[0x60];
} Params_800338E4;

typedef struct {
    u8 pad0[0x160];
    u8 sound[5];
    u8 unk165;
} Obj_800338E4;

typedef struct {
    s32 state;
    u8 unk4[0x8C];
    f32 unk90;
    u8 pad94[0x104];
    s32 unk198;
    u8 pad19C[0x194];
    s32 count;
    Vec2_800338E4 dir;
    f32 timer;
} Data_800338E4;

extern s32 lbl_8026C148;
extern s32 lbl_8026C14C;
extern s32 lbl_8026C168;
extern s32 lbl_8026C16C;
extern Pad_800338E4 *lbl_8026BEAC;
extern f32 lbl_8026BE94;
extern s32 lbl_8026BEC0;
extern s32 lbl_8026BEC4;
extern f32 lbl_801F0C58[3];
extern Block_800338E4 lbl_8020AB7C;
extern void fn_800D5DEC(void);
extern f32 fn_80186040(Vec2_800338E4 *v);
extern f32 fn_80185FD0(Vec2_800338E4 *a, Vec2_800338E4 *b);
extern void fn_80186100(Vec2_800338E4 *v);
extern void fn_800A9C80(void *sound);
extern void *fn_80133F68(void *dst, int value, u32 size);
extern void fn_8006E56C(Obj_800338E4 *obj, void *data, Params_800338E4 *params);

void fn_800338E4(Obj_800338E4 *obj, Data_800338E4 *data) {
    Vec2_800338E4 v;
    Params_800338E4 params;

    v.x = lbl_8026BEAC->inputs[lbl_8026C148].value;
    v.y = lbl_8026BEAC->inputs[lbl_8026C14C].value;
    fn_800D5DEC();
    if ((fn_80186040(&v) > 0.3f && (fn_80185FD0(&v, &data->dir) < -0.5f || data->count == 0))
        || lbl_8026BEAC->inputs[lbl_8026C168].pressed
        || lbl_8026BEAC->inputs[lbl_8026C16C].pressed) {
        fn_80186100(&v);
        data->dir.x = v.x;
        data->dir.y = v.y;
        data->count++;
    }
    if (data->timer < lbl_8026BE94 || data->count > 10) {
        data->state = 2;
        data->unk90 = 0.0f;
        data->unk198 = 0;
        obj->unk165 = 0;
        fn_800A9C80(obj->sound);
    }
    fn_80133F68(&params, 0, sizeof(params));
    params.kind = 0x19;
    params.unk10 = 30.0f;
    params.unk14 = lbl_801F0C58[0] * 0.4f + 5.0f;
    params.unk18 = lbl_801F0C58[2] * 0.4f + 5.0f;
    params.unk8 = -10.0f;
    fn_8006E56C(obj, data->unk4, &params);
    lbl_8026BEC0 = params.unkD4;
    lbl_8026BEC4 = params.unkD0;
    lbl_8020AB7C = params.block;
}
