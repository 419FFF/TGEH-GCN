#include "common.h"

typedef struct {
    u8 pad0[0x2C];
    s32 unk2C;
} Obj_80106064;

extern void fn_801075F8(Obj_80106064 *);
extern void fn_8016FFF0(s32, f32 *);
extern int fn_80105AB8(Obj_80106064 *, f32 *, s32);

void fn_80106064(Obj_80106064 *object) {
    f32 matrix[16];
    s32 i;

    fn_801075F8(object);
    fn_8016FFF0(object->unk2C, matrix);
    for (i = 0; i != 30; i++) {
        fn_80105AB8(object, matrix, i);
    }
}
