#include "common.h"

extern s32 lbl_8026B138;
s32 fn_801999AC(void);
void fn_8014ED48(void);
void fn_8019A858(s32);

void fn_801999EC(void) {
    s32 msg;

    fn_8014ED48();
    if (lbl_8026B138 != 0) {
        while ((msg = fn_801999AC()) != 0) {
            fn_8019A858(msg);
        }
    }
}
