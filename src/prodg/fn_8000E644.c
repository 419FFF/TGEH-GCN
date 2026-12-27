#include "common.h"

typedef struct { s32 handle; char unk4[0x3C]; } E8000E644;
typedef struct { char unk0[0x2C]; u16 refs; u16 count; E8000E644 entries[1]; } G8000E644;
typedef struct { char unk0[0x104]; G8000E644 *unk104; } O8000E644;

void fn_8000E644(O8000E644 *obj) {
    void fn_8000E230(void *);
    void fn_80092F30(s32, s32);
    void fn_800AE80C(s32);
    void fn_800B2F7C(void *);
    void fn_801688B0(void *);
    void fn_80169C38(void *);
    G8000E644 *g = obj->unk104;
    u32 i;

    fn_8000E230(obj);
    if (--g->refs == 0) {
        for (i = 0; i < g->count; i++) {
            fn_80092F30(g->entries[i].handle, 1);
            fn_800AE80C(g->entries[i].handle);
            fn_800B2F7C(g->entries[i].unk4);
        }
        fn_801688B0(g);
        fn_80169C38(g);
    }
}
