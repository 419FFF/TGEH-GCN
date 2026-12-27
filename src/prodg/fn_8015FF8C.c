#include "common.h"

extern s32 lbl_8026AEE0;

extern s32 lbl_8026CB2C;
extern s32 fn_8017049C(s32 *);
extern s32 lbl_8026AEE8;
extern u32 *lbl_8026AEE4;
extern u32 *fn_80169720(s32, s32, s32);
void fn_8015FF8C(void) {
    int i, j;
    if (!lbl_8026AEE8) {
        lbl_8026AEE4 = fn_80169720(1024, 1, 1);
        for (i = 0; i < 256; ++i) {
            u32 crc = i;
            for (j = 0; j < 8; ++j)
                if (crc & 1) crc = (crc >> 1) ^ 0xEDB88320;
                else crc >>= 1;
            lbl_8026AEE4[i] = crc;
        }
    }
    lbl_8026AEE8++;
}
