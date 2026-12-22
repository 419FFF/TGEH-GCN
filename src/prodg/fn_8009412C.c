#include "common.h"

void fn_8009412C(void* arg0, void* arg1) {
    typedef struct {
        u8 pad0[0x114];
        s32 unk114;
        s32 unk118;
        u8 pad11C[0x18];
        s32 unk134;
    } Obj;
    extern void fn_8015D940(void*);
    Obj* obj = (Obj*)arg1;

    obj->unk114 = 1;
    obj->unk134 = 6;
    obj->unk118 = 1;
    fn_8015D940(arg0);
}
