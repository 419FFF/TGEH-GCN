#include "common.h"

int fn_80177CD4(void *p)
{
    struct Item {
        u8 pad0[0xbc];
        int handle;
        u8 padc0[8];
    };
    struct Obj {
        u8 pad0[8];
        struct Item *items;
        u8 padc[0xc];
        s16 count;
        s16 unk1A;
        u8 pad1c[0x148];
        int handles[32];
    };
    extern void fn_8018E8A4(int);
    extern void fn_8018DDD0(int);
    struct Obj *obj = (struct Obj *)p;
    u32 i;

    if (!obj) {
        return 0;
    }
    for (i = 0; i < obj->count; i++) {
        struct Item *item = &obj->items[i];

        if (item->handle) {
            fn_8018E8A4(item->handle);
            fn_8018DDD0(item->handle);
            item->handle = 0;
        }
    }
    for (i = 0; i < 32; i++) {
        if (obj->handles[i]) {
            fn_8018E8A4(obj->handles[i]);
            fn_8018DDD0(obj->handles[i]);
            obj->handles[i] = 0;
        }
    }
    obj->unk1A = 0;
    return 1;
}
