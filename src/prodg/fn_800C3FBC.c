#include "common.h"

void *fn_800C3FBC(void *arg) {
    typedef struct { u8 data[100]; } Entry;
    struct List { u8 pad[36]; s32 count; Entry *entries; } *list = arg;
    void fn_80186980(void *);
    fn_80186980(&list->entries[list->count]);
    list->count++;
    return &list->entries[list->count-1];
}
