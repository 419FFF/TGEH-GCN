#include "common.h"

typedef struct { char pad0[0xC]; s32 unkC; char pad10[0x60]; void *unk70; } Object80172994;
void fn_80169C38(void *);
void fn_80193264(s32);

void fn_80172994(Object80172994 *object) {
    if (object->unk70 != 0) {
        fn_80169C38(object->unk70);
    }
    fn_80193264(object->unkC);
    object->unkC = 0;
    fn_80169C38(object);
}
