#include "common.h"

u8 *fn_800AE534(u8 *p, char *name) {
    void fn_800ADF20(char *, char *, char *);
    u8 *fn_800ADFD8(char *);
    int fn_80176368(char *, char *);
    typedef struct { char *name; u8 pad[0x30]; } Entry;
    typedef struct { u8 data[0x40]; } Item;
    typedef struct { u8 pad[0x14]; u32 count; Entry *entries; } Table;
    char base[256];
    char ext[256];
    Table *t;
    u32 i;
    fn_800ADF20(name, base, ext);
    if (!p) {
        p = fn_800ADFD8(base);
    }
    t = *(Table **)(p + 0x1C);
    for (i = 0; i < t->count; i++) {
        if (!fn_80176368(t->entries[i].name, ext)) {
            return (u8 *)&(*(Item **)(p + 0x28))[i];
        }
    }
    return 0;
}
