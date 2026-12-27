#include "common.h"

extern s32 lbl_80216E70[8];
extern f32 lbl_80216E90[8];
extern f32 lbl_8026A710;
typedef struct { u8 pad0[0x48]; f32 unk48; u8 pad4C[0x7D4 - 0x4C]; s32 unk7D4; u8 pad7D8[0x804 - 0x7D8]; f32 unk804; } S8021651C;
extern S8021651C lbl_8021651C;
extern s32 lbl_80216CEC;
extern void fn_800D1D7C(s32);
extern void fn_800D1E00(s32);
extern s32 fn_800D0330(void);
extern void fn_800D1F20(void);
extern void fn_800CC738(void);
extern void fn_800CC7A8(void);
extern void fn_80185E34(f32 *, void *, void *);
extern void fn_8018702C(f32 *, void *);
extern void fn_80185D60(void *, void *, f32 *);
extern s32 fn_80062598(void);
extern void fn_80129CC0(void);
extern s32 fn_80125E94(void);
extern s32 fn_80129FD8(void);

void fn_800FB208(u8 *arg0, u8 *arg1) {
    f32 v[4];

    fn_80185E34(v, arg0 + 0x14C, arg0 + 0x78);
    fn_8018702C(v, arg0 + 8);
    fn_80185D60(arg0 + 0x228, arg1 + 0x30, v);
    fn_80185E34(v, arg0 + 0x1D4, arg0 + 0x78);
    fn_8018702C(v, arg0 + 8);
    fn_80185D60(arg0 + 0x234, arg1 + 0x30, v);
}
