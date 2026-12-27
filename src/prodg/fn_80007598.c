#include "common.h"

s32 fn_80007598(void *arg0) {
    s32 *flag = *(s32 **)((u8 *)arg0 + 0x100);

    if (*flag == 0) {
        *flag = 1;
        return 1;
    }
    return 0;
}
