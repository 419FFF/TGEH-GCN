#include "common.h"

u32 fn_8017A52C(void *stream) {
    extern void fn_801841F8(void *, u8 *, u32);
    u16 value;
    fn_801841F8(stream, (u8 *)&value, 2);
    return ((u8 *)&value)[0] | (((u8 *)&value)[1] << 8);
}
