#include "common.h"

void fn_800A1008(void *arg0) {
    typedef struct {
        s32 unk0;
        s32 unk4;
        f32 unk8;
    } Work;
    typedef struct {
        u8 pad0[0x17C];
        Work *work;
    } Obj;
    extern void fn_8015C63C(void *, f32);
    extern void fn_8015D940(void *);
    extern void *fn_80169720(s32, s32, s32);
    Obj *obj = (Obj *)arg0;
    Work *work;

    fn_8015C63C((u8 *)arg0 + 0x54, 0.0f);
    fn_8015D940(arg0);
    work = fn_80169720(0x1C, 1, 0);
    obj->work = work;
    work->unk4 = 0;
    work->unk8 = 0.0f;
}
