#include "common.h"

void fn_8004865C(void *arg0) {
    struct Sub8004865C { char pad[0x3C]; void *unk3C; };
    struct Obj8004865C { char pad[0x100]; struct Sub8004865C *unk100; };
    struct Obj8004865C *obj = (struct Obj8004865C *)arg0;
    extern void *lbl_8026BED4;
    void fn_800430B4(void *, void *);
    void fn_80169C38(void *);
    fn_800430B4(lbl_8026BED4, obj->unk100->unk3C);
    fn_80169C38(obj->unk100);
}
