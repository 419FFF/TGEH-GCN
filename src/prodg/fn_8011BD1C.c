#include "common.h"

void fn_8011BD1C(void) {
    extern s32 lbl_8026A738;
    extern s32 lbl_8020AE00[];
    extern char lbl_801D0314[];
    s32 fn_8011BE2C(s32, const char *);
    void fn_8011C7E4(s32);
    s32 index;
    s32 *entry;
    s32 object;
    fn_800625B0();
    index = lbl_8026A738 - 1;
    if (index >= 0) {
        entry = lbl_8020AE00 + index;
        do {
            object = *entry--;
            if (object != 0) {
                object = fn_8011BE2C(object, lbl_801D0314);
                if (object != 0)
                    fn_8011C7E4(object);
            }
        } while ((s32)entry >= (s32)lbl_8020AE00);
    }
}
