#include "common.h"

typedef struct {
    char *name;
    s32 unk4;
    s32 unk8;
} Entry_800770C8;

extern void fn_80169C38(void *ptr);

void fn_800770C8(Entry_800770C8 *entries) {
    Entry_800770C8 *entry = entries;
    char *name;

    goto check;
next:
    entry++;
check:
    name = entry->name;
    if (name == 0) {
        goto next;
    }
    if (*name != '-') {
        fn_80169C38(name);
        goto next;
    }
    fn_80169C38(name);
    fn_80169C38(entries);
}
