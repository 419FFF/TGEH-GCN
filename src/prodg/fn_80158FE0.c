#include "common.h"

typedef struct {
    u8 pad0[2];
    u16 flags;
    u8 pad4[0x18];
    s32 handle;
} Obj_80158FE0;

extern void fn_8015FB34(s32, s32);

void fn_80158FE0(Obj_80158FE0 *obj, s32 value) {
    fn_8015FB34(obj->handle, value);
    obj->flags &= ~1;
}
