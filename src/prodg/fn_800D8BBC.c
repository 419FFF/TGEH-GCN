#include "common.h"

extern int lbl_8026BEC8;
extern void fn_800D5C30(void);

void fn_800D8BBC(void) {
    if (lbl_8026BEC8 != 2) {
        fn_800D5C30();
    }
}
