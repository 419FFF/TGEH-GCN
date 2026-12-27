#include "common.h"

void fn_80014140(u8 *obj) {
    extern void *lbl_8026BED4;
    void fn_800430B4(void *, void *);
    void fn_80169C38(void *);
    u8 *data = *(u8 **)(obj + 0x100);
    fn_800430B4(lbl_8026BED4, *(void **)(data + 0x70));
    fn_80169C38(*(void **)(obj + 0x100));
}
