#include "common.h"

struct Entry8016B6A0 { void *items[4]; u8 pad10[0x54]; };
struct Group8016B6A0 {
    u32 count;
    void *unk4;
    u8 pad8[0x20];
    struct Entry8016B6A0 *entries;
    void *unk2C;
};
struct Table8016B6A0 {
    u8 pad0[4];
    u16 count;
    struct Group8016B6A0 *groups;
    void *unkC;
};
extern void fn_8018A6DC(void *);
extern void fn_80177414(void *);
extern void fn_8015F78C(void *);
extern void fn_80169C38(void *);
extern void fn_80163544(void *);
void fn_8016B6A0(int unused, struct Table8016B6A0 *table) {
    u32 i;
    u32 j;
    u32 k;

    for (i = 0; i < table->count; i++) {
        fn_8018A6DC(table->groups[i].unk2C);
        fn_80177414(table->groups[i].unk4);
        for (j = 0; j < table->groups[i].count; j++) {
            for (k = 0; k < 4; k++) {
                if (table->groups[i].entries[j].items[k] != 0) {
                    fn_8015F78C(table->groups[i].entries[j].items[k]);
                }
            }
        }
        if (table->groups[i].entries != 0) {
            fn_80169C38(table->groups[i].entries);
        }
    }
    fn_80169C38(table->groups);
    if (table->unkC != 0) {
        fn_80163544(table->unkC);
    }
    fn_80169C38(table);
}
