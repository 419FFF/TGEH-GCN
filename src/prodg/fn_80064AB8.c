#include "common.h"

typedef struct {
    f32 period;
    f32 rate;
    u8 unk8[0x50];
} AnimEntry;

typedef struct {
    u8 unk0[0x8];
    s32 columns;
    u8 unkC[0x40];
    u32 count;
    AnimEntry *entries;
} AnimTable;

void fn_80064AB8(AnimTable *table, s32 column, s32 row, f32 rate) {
    s32 index = row * table->columns + column;

    table->entries[index].rate = rate;
    if (rate > 0.0f) {
        table->entries[index].period = 1.0f / rate;
    } else {
        table->entries[index].period = 0.0f;
    }
}
