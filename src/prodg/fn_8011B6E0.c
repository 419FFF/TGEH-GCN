#include "common.h"

typedef struct Resource { u8 pad[0x38]; char *name; } Resource;
typedef struct Entry { Resource *resource; s32 unk4[5]; } Entry;
typedef struct EntryTable { u8 pad[0x274]; u32 count; Entry *entries; } EntryTable;
s32 fn_80133FFC(char *a, char *b);
Entry *fn_8011B6E0(EntryTable *table, char *name) {
    u32 i;

    for (i = 0; i < table->count; i++) {
        if (fn_80133FFC(table->entries[i].resource->name, name) == 0) {
            return &table->entries[i];
        }
    }
    return NULL;
}
