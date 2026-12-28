#include "common.h"

void fn_80154284(s32 *fifo, s32 read, s32 write) {
    extern s32 fn_8013CD30(void);
    extern void fn_8013CD58(s32);
    s32 level = fn_8013CD30();
    fifo[5] = read;
    fifo[6] = write;
    fifo[7] = write - read;
    if (fifo[7] < 0)
        fifo[7] += fifo[2];
    fn_8013CD58(level);
}
