#include "common.h"

typedef struct Obj_8018EB68 {
    char pad0[0xC];
    int flags;
    char pad10[8];
    int unk18;
    char pad1C[0x60];
    void *cur;
    char node[4];
} Obj_8018EB68;
extern void fn_80168888(void *, void *, void *);
extern void fn_801688B0(void *);

static inline void detach_8018EB68(Obj_8018EB68 *o) {
    if (o->cur != 0) {
        fn_801688B0(o->node);
        o->cur = 0;
    }
}

void fn_8018EB68(Obj_8018EB68 *obj, void *arg) {
    detach_8018EB68(obj);
    obj->cur = arg;
    if (arg != 0) {
        fn_80168888(arg, obj->node, obj);
    }
    if (obj->unk18 == 0) {
        obj->flags |= 0x40;
    }
}
