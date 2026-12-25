#include "common.h"

typedef struct { f32 m[4][4]; } Mtx_D8C28;
typedef struct { s32 start; s32 end; f32 speed; } Frames_D8C28;
typedef struct {
    s32 unk0;
    s32 unk4;
    u8 unk8[0x2CC];
    s32 unk2D4;
    u8 unk2D8[0x2C];
    s32 unk304[2];
    s32 unk30C;
} Data_D8C28;
typedef struct {
    u8 unk0[0x2C];
    void *node;
    u8 unk30[0x34];
    u8 anim[0x9C];
    Data_D8C28 *data;
} Obj_D8C28;
typedef struct { u8 unk0[0x1066]; u16 flags; } Sys_D8C28;
extern Obj_D8C28 *lbl_8026BE9C;
extern Obj_D8C28 *lbl_8026BEA0;
extern s32 lbl_8026A740;
extern Mtx_D8C28 lbl_80216F70;
extern u8 lbl_8026C344;
extern s32 lbl_8026C358;
extern s32 lbl_8026C360;
extern s32 lbl_8026C364;
extern s32 lbl_8026C368;
extern Sys_D8C28 lbl_80213140;
extern Obj_D8C28 *fn_800ADFD8(const char *);
extern void fn_8016FB30(void *, Mtx_D8C28 *, s32);
extern void fn_8016FEC0(void *);
extern void fn_80183C18(const char *);
extern s32 fn_800B2E24(Obj_D8C28 *, const char *);
extern void fn_8012C714(void);
extern void fn_8012C77C(void);
extern s32 fn_8015F140(const char *, s32);
extern s32 fn_8015FC90(s32, s32);
extern Frames_D8C28 *fn_800AE1D0(Obj_D8C28 *, const char *, s32);
extern void fn_800B39CC(void *, s32, s32, s32, f32, f32);
extern void fn_800B31A8(s32, s32, s32, s32, f32, f32);
extern void fn_80023300(Obj_D8C28 *, s32);
extern void fn_8005B068(s32);
extern void fn_800B82EC(s32);

void fn_800D8C28(void) {
    Obj_D8C28 *obj = fn_800ADFD8("bronco");
    Data_D8C28 *data = obj->data;
    Frames_D8C28 *frames;
    u8 i;

    lbl_8026A740 |= 1;
    fn_8016FB30(lbl_8026BE9C->node, &lbl_80216F70, 0);
    fn_8016FB30(obj->node, &lbl_80216F70, 0);
    fn_8016FEC0(lbl_8026BE9C->node);
    fn_8016FEC0(obj->node);
    fn_80183C18("models/wakko/");
    data->unk2D4 = fn_800B2E24(lbl_8026BEA0, "wakkobronco");
    fn_80183C18("");
    fn_8012C714();
    lbl_8026C360 = fn_8015F140("sprites/rodeoarrows.tga", 1);
    lbl_8026C364 = fn_8015FC90(lbl_8026C360, 1);
    lbl_8026C358 = 0;
    fn_8012C77C();
    data->unk4 = 0;
    data->unk0 = 2;
    lbl_8026C344 = 0;
    for (i = 0; i < 2; i++) {
        data->unk304[i] = 0;
    }
    data->unk30C = 0;
    frames = fn_800AE1D0(obj, "AnimationFramesStand", 0);
    fn_800B39CC(obj->anim, 2, frames->start, frames->end, frames->speed, 0.0f);
    fn_800B31A8(data->unk2D4, 2, frames->start, frames->end, frames->speed, 0.0f);
    fn_80023300(lbl_8026BEA0, 0);
    fn_8005B068(0xA);
    fn_800B82EC(1);
    lbl_8026C368 = 1;
    lbl_80213140.flags |= 4;
}
