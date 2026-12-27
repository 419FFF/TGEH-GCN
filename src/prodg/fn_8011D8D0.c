#include "common.h"

s32 fn_8011D8D0(void *ctx) {
    s32 fn_80062598(void*);
    s32 fn_8005FCE4(void);
    void fn_8005FCD8(void);
    s32 result;
    if (!fn_80062598(ctx)) result=!fn_8005FCE4();
    else {
        fn_8005FCD8();
        result=1;
    }
    return result;
}
