#include "common.h"

s32 fn_8011CE90(void *ctx, void **args) {
    typedef struct { u32 x,y,z,w; } Value;
    *(Value *)args[1] = *(Value *)args[3];
    return 1;
}
