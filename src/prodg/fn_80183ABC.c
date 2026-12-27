#include "common.h"

void fn_80183ABC(s32 arg0, char *name)
{
    typedef struct {
        u8 pad0[0xC];
        char name[0x80];
        s32 value;
    } Entry;
    extern s32 fn_801B9C80(s32);
    extern void *fn_80169720(s32, s32, s32);
    extern char *fn_801341C8(char *, const char *);
    extern void fn_80168888(void *, void *, void *);
    extern u8 lbl_802400A0[12];
    s32 value = fn_801B9C80(arg0);
    Entry *entry = fn_80169720(0x90, 0x20, 1);

    fn_801341C8(entry->name, name);
    entry->value = value;
    fn_80168888(lbl_802400A0, entry, entry);
}
