#include "common.h"

extern void fn_8018DDD0(void*);
extern void fn_801688B0(void*);
extern void fn_80168888(void*, void*, void*);
extern char lbl_8023E798[];

typedef struct {
    void* handle;
    char pad[0x10];
} Slot801755D4;
typedef struct {
    char pad0[0xd8];
    char node[0x10];
    Slot801755D4 slots[1];
} Obj801755D4;

void fn_801755D4(Obj801755D4* obj) {
    unsigned int i = 0;

    do {
        if (obj->slots[i].handle != 0) {
            fn_8018DDD0(obj->slots[i].handle);
            obj->slots[i].handle = 0;
        }
    } while (++i < 1);
    fn_801688B0(obj->node);
    fn_80168888(lbl_8023E798, obj->node, obj);
}
