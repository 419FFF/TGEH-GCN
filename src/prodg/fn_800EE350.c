#include "common.h"

void fn_800EE350(void) {
    void fn_800CC738(void);
    void fn_800CC7A8(void);
    extern s32 lbl_8021CAB4[];

    if (lbl_8021CAB4[0] != 0) {
        fn_800CC738();
    } else {
        fn_800CC7A8();
    }
}
