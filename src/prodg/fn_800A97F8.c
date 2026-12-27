#include "common.h"

void fn_800A97F8(f32 a, f32 b, f32 c, f32 d) {
    typedef struct Object {
        u8 pad[0x64];
        f32 values[4];
    } Object;
    extern Object *lbl_8026A6F8;
    Object *object = lbl_8026A6F8;

    if (object != 0) {
        object->values[0] = a;
        object->values[1] = b;
        object->values[2] = c;
        object->values[3] = d;
    }
}
