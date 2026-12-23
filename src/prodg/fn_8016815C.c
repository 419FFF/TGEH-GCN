#include "common.h"

void fn_8016815C(void* arg0, s32 arg1) {
    typedef struct {
        u8 pad[0x14];
        u32 count;
    } List;
    extern void fn_801680A4(void*, u32, s32);
    List* list = arg0;
    u32 i;

    for (i = 0; i < list->count; i++) {
        fn_801680A4(list, i, arg1);
    }
}
