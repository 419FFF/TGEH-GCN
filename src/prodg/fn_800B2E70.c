#include "common.h"

void fn_800B2E70(u8 *obj) {
    void fn_80155EBC(s32);
    void fn_801688B0(u8 *);
    void fn_80169C38(u8 *);
    typedef struct { s32 handle; s32 pad; } Entry;
    u32 i;
    if (*(u8 **)(*(u8 **)(obj + 0x18) + 0x20) == obj) {
        *(u8 **)(*(u8 **)(obj + 0x18) + 0x20) = 0;
    }
    for (i = 0; i < *(u16 *)(obj + 0xC); i++) {
        if ((*(Entry **)(obj + 0x10))[i].handle) {
            fn_80155EBC((*(Entry **)(obj + 0x10))[i].handle);
        }
    }
    fn_801688B0(obj);
    fn_80169C38(obj);
}
