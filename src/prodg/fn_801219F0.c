#include "common.h"

s32 fn_801219F0(void *unused, void **args) {
    void fn_801341C8(char *, const char *);
    void fn_8006F1B4(u32, char *);
    char buffer[512];
    u32 id = (u32)*(f32 *)args[1];
    fn_801341C8(buffer, *(char **)args[3]);
    fn_8006F1B4(id, buffer);
    return 1;
}
