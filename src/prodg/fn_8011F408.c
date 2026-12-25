#include "common.h"

s32 fn_8011F408(void *arg0) {
    extern void *fn_8011B348(void *);
    void *obj = *(void **)((u8 *)arg0 + 0xC);

    *(s32 *)((u8 *)fn_8011B348(*(void **)((u8 *)obj + 0x2C)) + 0x310) = 1;
    return 1;
}
