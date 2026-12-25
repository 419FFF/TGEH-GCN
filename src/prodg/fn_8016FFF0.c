#include "common.h"

void fn_8016FFF0(void *p, void *out)
{
    typedef struct {
        int m[16];
    } Mtx44W;
    struct Obj {
        u8 pad0[0x20];
        u16 flags;
        u8 pad22;
        u8 cur;
    };
    extern void fn_8016F6D8(void *);
    struct Obj *obj = (struct Obj *)p;

    if (obj && out) {
        if (obj->flags & 2) {
            fn_8016F6D8(obj);
        }
        *(Mtx44W *)out = *(Mtx44W *)(obj->cur * sizeof(Mtx44W) + (u32)obj + 0x3c);
    }
}
