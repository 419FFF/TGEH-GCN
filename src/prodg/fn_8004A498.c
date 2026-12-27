#include "common.h"

typedef struct { char p0[0x5C]; f32 *unk5C; char p60[8]; s32 unk68; } O8004A498;
extern void fn_8004065C(s32, s32);
extern void fn_8003F728(s32, s32);

void fn_8004A498(s32 a, O8004A498 *obj, s32 c, s32 d) {
    if (obj->unk5C != 0 && *obj->unk5C == 1.0f) {
        fn_8004065C(obj->unk68, d);
    } else {
        fn_8003F728(obj->unk68, d);
    }
}
