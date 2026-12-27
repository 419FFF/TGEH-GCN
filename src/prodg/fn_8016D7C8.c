#include "common.h"

s32 fn_8016D7C8(u8 *arg0) {
    s32 n = *(s32 *)(arg0 + 0xC) + 1;
    *(s32 *)(arg0 + 0xC) = n;
    return (*(s32 ***)(*(u8 **)(arg0 + 0x10) + n * 0xB8 - 0xB8))[0x48 / 4][*(s32 *)(arg0 + 8) - 1];
}
