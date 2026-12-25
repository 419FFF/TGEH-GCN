#include "common.h"

int fn_800B89D8(int);
int fn_800B8AC0(void);
extern int lbl_8026C1F8;

int fn_800B8B34(void) {
    int result = 0;

    if (fn_800B89D8(lbl_8026C1F8) || fn_800B8AC0()) {
        result = 1;
    }
    return result;
}
