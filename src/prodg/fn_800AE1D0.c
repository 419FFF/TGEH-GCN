#include "common.h"

u8 *fn_800AE1D0(u8 *p, char *name) {
    void fn_800ADF20(char *, char *, char *);
    u8 *fn_800ADFD8(char *);
    int fn_80176368(char *, char *);
    typedef struct { char *name; u16 type; u16 pad; u8 value[0x10]; } Entry;
    typedef struct { u8 pad[4]; u16 count; u16 pad2; Entry *entries; } Table;
    typedef struct { u8 data[0x10]; } Block;
    extern Block lbl_80212E20[];
    char base[256];
    char ext[256];
    Table *t;
    u32 i;
    int n;
    fn_800ADF20(name, base, ext);
    if (!p) {
        p = fn_800ADFD8(base);
    }
    t = *(Table **)(p + 0x1C);
    n = 0;
    for (i = 0; i < t->count; i++) {
        if (!fn_80176368(t->entries[i].name, ext)) {
            if (t->entries[i].type == 2) {
                return (u8 *)&(*(Block **)(p + 0x24))[n];
            }
            if (t->entries[i].type == 1) {
                return t->entries[i].value;
            }
            if (t->entries[i].type == 3) {
                return (u8 *)&lbl_80212E20[i];
            }
        }
        if (t->entries[i].type == 2) {
            n++;
        }
    }
    return 0;
}
