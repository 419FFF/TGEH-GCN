#include "common.h"

void fn_80169E54(void) {
    extern void *lbl_8026CB40;
    void fn_801938C4(void*);
    void fn_801938F8(void*);
    u32 *fn_80193C04(void);
    fn_801938C4(lbl_8026CB40);
    fn_80193C04()[32]--;
    fn_801938F8(lbl_8026CB40);
}
