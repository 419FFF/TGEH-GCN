#include "common.h"

void fn_80170104(void *p, void *out)
{
    typedef struct {
        int m[16];
    } Mtx44W;
    struct Group {
        u8 pad0[0x18];
        int cur;
    };
    struct Obj {
        u8 pad0[0x20];
        u16 flags;
        u8 pad22[0xa];
        struct Group *group;
    };
    extern void fn_8016F6D8(void *);
    extern void fn_8016FFF0(void *, void *);
    struct Obj *obj = (struct Obj *)p;
    struct Group *g = obj->group;

    if (g) {
        if (obj->flags & 2) {
            fn_8016F6D8(obj);
        }
        *(Mtx44W *)out = *(Mtx44W *)(g->cur * sizeof(Mtx44W) + (u32)g + 0x1c);
    } else {
        fn_8016FFF0(obj, out);
    }
}
