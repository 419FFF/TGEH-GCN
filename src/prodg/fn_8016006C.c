#include "common.h"

u32 fn_8016006C(u32 crc, u8 *data, u32 size) {
    extern u32 *lbl_8026AEE4;
    u32 i;
    for (i=0;i<size;i++) {
        u32 index=crc & 255;
        index ^= *data++;
        crc=(crc>>8)^lbl_8026AEE4[index];
    }
    return crc;
}
