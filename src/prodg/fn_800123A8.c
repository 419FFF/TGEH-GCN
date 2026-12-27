#include "common.h"

extern s32 fn_80158AF4(s32 model, const char *name);
extern void fn_80158B90(s32 model, s32 bone, f32 *mtx);
extern void fn_8016FFF0(s32 model, f32 *mtx);
extern void fn_80186B1C(f32 *a, f32 *b);
extern void fn_80187F24(f32 *mtx);
extern void fn_8016FB30(s32 model, f32 *mtx, s32 mode);

void fn_800123A8(u8 *obj, u8 *arm)
{
    f32 boneMtx[16];
    f32 objMtx[16];
    u8 *state = *(u8 **)(obj + 0x100);

    if (*(s32 *)(state + 0x298) == -1) {
        *(s32 *)(state + 0x298) = fn_80158AF4(*(s32 *)(*(u8 **)(*(u8 **)(state + 0x274) + 0x18) + 0x34), "righthand");
    }
    fn_80158B90(*(s32 *)(*(u8 **)(*(u8 **)(state + 0x274) + 0x18) + 0x34), *(s32 *)(state + 0x298), boneMtx);
    fn_8016FFF0(*(s32 *)(obj + 0x2C), objMtx);
    fn_80186B1C(boneMtx, objMtx);
    fn_80187F24(boneMtx);
    fn_8016FB30(*(s32 *)(arm + 0x2C), boneMtx, 0);
}
