#include "common.h"

s32 fn_8011F234(void *arg0, void *arg1) {
    typedef struct {
        u8 pad0[4];
        s32 *name;
    } Args;
    extern void fn_8012CF34(void);
    extern void fn_8012DA5C(s32, void *);
    extern u8 lbl_802265DC[20];
    Args *args = arg1;

    fn_8012CF34();
    fn_8012DA5C(*args->name, lbl_802265DC);
    return 1;
}
