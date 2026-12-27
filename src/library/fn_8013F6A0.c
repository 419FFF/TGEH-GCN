#include "common.h"

void fn_8013F6A0(char *thread, s32 priority) {
    char *fn_8013F4E0(char *, s32);
    do {
        if (*(s32 *)(thread + 0x2CC) > 0 || *(s32 *)(thread + 0x2D0) <= priority)
            break;
        thread = fn_8013F4E0(thread, priority);
    } while (thread);
}
