#include "common.h"

/* identical to fn_8011FFE0 (matched), with its names changed by decompdecomp */
u8 fn_80120010(void *unused, void *args) {
    s32 fn_8011B664(s32);
    void fn_8011A820(s32);
    s32 *p = M2C_FIELD(args, s32 **, 4);
    fn_8011A820(fn_8011B664(*p));
    return 1;
}
