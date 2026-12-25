#include "common.h"

typedef struct {
    int key;
    int value;
} KeyValue;
typedef struct {
    int unk_0x0[53];
    int count;
    KeyValue *entries;
} KeyTable;
extern KeyValue *fn_80169B28(KeyValue *, int, int, int);

int fn_8012D464(KeyTable *table, int key, int value)
{
    int i;
    int freeSlot = -1;

    for (i = 0; i != table->count; i++) {
        if (key == table->entries[i].key) {
            return i;
        }
        if (table->entries[i].key == 0) {
            freeSlot = i;
        }
    }
    if (freeSlot != -1) {
        table->entries[freeSlot].key = key;
        table->entries[freeSlot].value = value;
        return freeSlot;
    }
    table->entries = fn_80169B28(table->entries, (table->count + 1) * sizeof(KeyValue), 1, 1);
    table->entries[table->count].key = key;
    table->entries[table->count].value = value;
    return table->count++;
}
