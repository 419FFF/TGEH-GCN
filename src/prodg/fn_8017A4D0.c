#include "common.h"

u32 fn_8017A4D0(void *stream) {
    extern void fn_801841F8(void *, u8 *, u32);
    u8 bytes[4];
    fn_801841F8(stream, bytes, 4);
    return bytes[0] | (bytes[1] << 8) | (bytes[2] << 16) | ((u32)bytes[3] << 24);
}
