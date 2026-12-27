#include "common.h"

extern u8 lbl_80269D20[];
extern s32 fn_8019FFFC(const void *, const void *, u32);
s32 fn_801B6E1C(u8 *block, u8 *id) {
    u8 *disk = *(u8 **)(block + 0x10C);
    if (id[0] == 0xFF) return -4;
    if (disk == lbl_80269D20 || (!fn_8019FFFC(id, disk, 4) && !fn_8019FFFC(id + 4, disk + 4, 2))) return 0;
    return -10;
}
