#include "common.h"

s32* fn_80100A68(void* unused, u8* obj, s32 id) {
    s32 i;
    s32* slot = (s32*)(obj + 0x44);
    s32* key = (s32*)(obj + 0x48);

    for (i = 0; i < 40; i++, slot += 4, key += 4) {
        if (key[1] == 0 && key[0] == id) {
            return slot;
        }
    }
    return 0;
}
