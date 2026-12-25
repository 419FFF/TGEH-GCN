#include "common.h"

typedef struct { u8 pad0[0x2C]; void *model; } Obj_800226E0;
extern void *fn_80170404(void *, const char *, s32);
extern void fn_80170440(void *, s32);
void fn_800226E0(Obj_800226E0 *obj)
{
    void *node;

    node = fn_80170404(obj->model, "mallet", 0);
    if (node) {
        fn_80170440(node, 0);
    }
    node = fn_80170404(obj->model, "hankey", 0);
    if (node) {
        fn_80170440(node, 0);
    }
    node = fn_80170404(obj->model, "mag_glass", 0);
    if (node) {
        fn_80170440(node, 0);
    }
    node = fn_80170404(obj->model, "skillgun", 0);
    if (node) {
        fn_80170440(node, 0);
    }
    node = fn_80170404(obj->model, "skillgunpack", 0);
    if (node) {
        fn_80170440(node, 0);
    }
}
