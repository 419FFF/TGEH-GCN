#include "common.h"

typedef struct {
    f32 period;
    f32 rate;
    u8 unk8[0x50];
} AnimEntry;

typedef struct {
    u8 unk0[0x4C];
    u32 count;
    AnimEntry *entries;
} AnimTable;

void fn_80064A50(AnimTable *table, f32 rate) {
    u32 i;

    for (i = 0; i < table->count; i++) {
        table->entries[i].rate = rate;
        if (rate > 0.0f) {
            table->entries[i].period = 1.0f / rate;
        } else {
            table->entries[i].period = 0.0f;
        }
    }
}
