#include "common.h"

void fn_801781D0(u8 *obj, const char *name, u8 value)
{
    int fn_80176368(const char *, const char *);
    u32 i, j;

    for (i = 0; i < M2C_FIELD(obj, s16 *, 0x24); i++) {
        u8 *entry = M2C_FIELD(obj, u8 **, 4) + i * 0x130;

        if (fn_80176368((const char *)entry, name) == 0) {
            for (j = 0; j < M2C_FIELD(entry, u32 *, 0x18); j++) {
                M2C_FIELD(entry, u8 **, 0x1C)[j * 0x38 + 0x30] = value;
            }
        }
    }
}
