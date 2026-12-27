#include "common.h"

void fn_8000E9F4(void *arg0) {
    typedef struct Part {
        s32 unk0;
        u8 mtx[0x3C];
    } Part;
    typedef struct Model {
        u8 pad0[0x30];
        Part parts[1];
    } Model;
    typedef struct Object {
        u8 pad0[0x100];
        u16 type;
        Model *model;
        s32 part;
    } Object;
    extern void fn_800B3A38(void *);
    Object *object = arg0;

    if (object->type == 1) {
        fn_800B3A38(object->model->parts[object->part].mtx);
    }
}
