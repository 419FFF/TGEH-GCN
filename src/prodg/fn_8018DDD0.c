#include "common.h"

void fn_8018DDD0(void *p) {
    extern void fn_8018E8A4();
    extern void fn_801688B0(void *);
    extern void fn_80169C38(void *);
    if (*(s32 *)((char *)p + 0x10) != 0) fn_8018E8A4();
    fn_801688B0(p);
    if (*(s32 *)((char *)p + 0x7c) != 0) fn_801688B0((char *)p + 0x80);
    fn_80169C38(p);
}
