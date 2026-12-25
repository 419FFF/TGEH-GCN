#include "common.h"

typedef struct {
    void *anim;
    char pad4[0x10C];
    f32 unk110;
    f32 unk114;
} Obj_800CE838;

extern char lbl_801C91A8[];
extern char lbl_801C91B8[];
extern f32 *fn_800AE1D0(void *a, const char *name, s32 c);

void fn_800CE838(Obj_800CE838 *obj) {
    obj->unk110 = *fn_800AE1D0(obj->anim, lbl_801C91A8, 0);
    obj->unk114 = *fn_800AE1D0(obj->anim, lbl_801C91B8, 0);
}
