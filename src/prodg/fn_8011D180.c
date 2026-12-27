#include "common.h"

s32 fn_8011D180(void *ctx, char ***args) {
    extern char lbl_801D0348[];
    s32 fn_80062598(void*);
    s32 fn_8013424C(char*);
    char *fn_800C5518(char*);
    void fn_8012675C(char*);
    if (!fn_80062598(ctx)) {
        if (!fn_8013424C(*args[1])) fn_8012675C(lbl_801D0348);
        else {
            char *s=fn_800C5518(*args[1]);
            if (s) fn_8012675C(s);
        }
    }
    return 1;
}
