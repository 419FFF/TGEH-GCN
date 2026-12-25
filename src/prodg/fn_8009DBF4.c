#include "common.h"

void fn_8009DBF4(void *arg0, s32 arg1) {
    typedef struct {
        char pad0[0x2C];
        s32 *unk2C;
    } Obj;
    typedef struct {
        Obj *unk0;
        void *unk4;
        void *unk8;
    } State;
    extern State lbl_80206740;
    extern void fn_80186980(f32 *);
    extern void fn_8016EFA4(Obj *, s32);
    extern void fn_8016FB30(Obj *, f32 *, s32);
    extern void fn_8016FEC0(Obj *);
    extern void *fn_8011B348(s32);
    extern void fn_8016F350(s32, Obj *, s32);
    extern void fn_8015DE54(void *, s32);
    extern void fn_8015D940(void *);
    f32 matrix[16];

    fn_80186980(matrix);
    if (lbl_80206740.unk0->unk2C != 0) {
        fn_8016EFA4(lbl_80206740.unk0, *lbl_80206740.unk0->unk2C);
    }
    fn_8016FB30(lbl_80206740.unk0, matrix, 0);
    fn_8016FEC0(lbl_80206740.unk0);
    fn_8016F350(*(s32 *)((char *)fn_8011B348(*(s32 *)((char *)arg0 + 0x2C)) + 0xD8), lbl_80206740.unk0, 8);
    lbl_80206740.unk8 = arg0;
    fn_8015DE54(lbl_80206740.unk4, arg1);
    fn_8015D940(lbl_80206740.unk4);
}
