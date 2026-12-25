#include "common.h"

u8 *fn_800AE6A4(u8 *p, char *name) {
    void fn_800ADF20(char *, char *, char *);
    u8 *fn_800ADFD8(char *);
    int fn_80176368(char *, char *);
    extern u8 *lbl_8026BF2C;
    typedef struct { u8 pad0[0x40]; char *name; u8 pad[0x20]; } Entry;
    typedef struct { u8 pad[0x24]; u32 count; Entry *entries; } Table;
    char base[256];
    char ext[256];
    Table *t;
    u32 i;
    fn_800ADF20(name, base, ext);
    if (!p || (p == lbl_8026BF2C && base[0] != 0)) {
        p = fn_800ADFD8(base);
    }
    t = *(Table **)(p + 0x1C);
    for (i = 0; i < t->count; i++) {
        if (!fn_80176368(t->entries[i].name, ext)) {
            return (u8 *)&t->entries[i];
        }
    }
    return 0;
}
