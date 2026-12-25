#include "common.h"

typedef struct { f32 x, y, z, w; } Quat_8016EBC8;
typedef struct { Quat_8016EBC8 a; Quat_8016EBC8 b; u8 pad20[2]; u8 type; u8 pad23[0x15]; char *name; u8 pad3C[0x40]; u8 unk7C[4]; } Obj_8016EBC8;
extern u32 fn_8013424C(const char *);
extern char *fn_801341C8(char *, const char *);
extern void *fn_80169720(u32, s32, s32);
extern void fn_80186980(void *);
Obj_8016EBC8 *fn_8016EBC8(const char *name, u8 type, u32 size) {
    Obj_8016EBC8 *obj;
    inline void identity(Quat_8016EBC8 *q, f32 zero, f32 one) {
        q->x = zero;
        q->y = zero;
        q->z = zero;
        q->w = one;
    }

    if (name) {
        obj = fn_80169720(size + fn_8013424C(name) + 1, 1, 1);
        obj->name = (char *)obj + size;
        fn_801341C8(obj->name, name);
    } else {
        obj = fn_80169720(size, 1, 1);
    }
    obj->type = type;
    fn_80186980((u8 *)obj + 0x3C);
    fn_80186980((u8 *)obj + 0x7C);
    identity(&obj->b, 0.0f, 1.0f);
    identity(&obj->a, 0.0f, 1.0f);
    return obj;
}
