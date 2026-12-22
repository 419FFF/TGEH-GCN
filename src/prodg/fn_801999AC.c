#include "common.h"

extern u8 lbl_8024A64C[];
extern u8 lbl_8024A7E0[];
extern s32 lbl_8026B138;
void fn_801AA3EC(void *, s32, s32);
s32 fn_801AA4B4(void *, s32 *, s32);
void fn_8014ED48(void);
void fn_8019A858(void);

s32 fn_801999AC(void) {
    s32 msg;

    if (fn_801AA4B4(lbl_8024A7E0, &msg, 0) == 1) {
        return msg;
    }
    return 0;
}
