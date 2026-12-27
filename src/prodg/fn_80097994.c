#include "common.h"

void fn_80097994(u8 *obj, u8 a, u8 b, u8 c, int index) {
    typedef struct {
        u8 pad0[0x14];
        u8 unk14;
        u8 unk15;
        u8 unk16;
        u8 pad17[0x11];
    } Entry;
    Entry *entry = &(*(Entry **)(obj + 0x1C))[index];

    entry->unk14 = a;
    entry->unk15 = b;
    entry->unk16 = c;
}
