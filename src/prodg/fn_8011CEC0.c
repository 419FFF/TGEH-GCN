#include "common.h"

s32 fn_8011CEC0(void *ctx, void **args) {
    f32 value = *(f32 *)args[3];
    switch (**(signed char **)args[5]) {
    case '+': value += *(f32 *)args[7]; break;
    case '-': value -= *(f32 *)args[7]; break;
    case '/': value /= *(f32 *)args[7]; break;
    case '*': value *= *(f32 *)args[7]; break;
    }
    *(f32 *)args[1] = value;
    return 1;
}
