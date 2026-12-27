#include "common.h"

s32 fn_8013289C(s32 fd, void *data, s32 size) {
    extern s32 fn_80131FCC(s32, void *, s32);
    extern s32 fn_80132844(void *, s32);
    if (fd == 1 || fd == 2) return fn_80132844(data, size);
    if (fd == 0) return -1;
    return fn_80131FCC(fd, data, size);
}
