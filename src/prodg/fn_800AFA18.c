#include "common.h"

typedef struct {
    u8 pad0[4];
    u16 type;
    u16 flag;
    u8 pad8[0x10];
} PropEntry_AFA18;

typedef struct {
    u8 pad0[4];
    u16 count;
    u8 pad6[2];
    PropEntry_AFA18 *entries;
} PropTable_AFA18;

typedef struct {
    float x;
    u8 pad4[0xC];
} PropValue_AFA18;

typedef struct {
    u8 pad0[0x1C];
    PropTable_AFA18 *table;
    u8 pad20[4];
    PropValue_AFA18 *values;
    u8 pad28[0xDC];
    int state;
} Object_AFA18;

typedef struct {
    int used;
    float values[150];
    u8 bits[0x44];
    u32 flags0;
    u32 flags1;
    u8 items[9];
} Record_AFA18;

typedef struct {
    u8 pad0[3];
    u8 lo;
    u8 pad4[3];
    u8 hi;
} Item_AFA18;

extern Record_AFA18 lbl_80212944[];
extern int lbl_8026C228;
extern Object_AFA18 *lbl_8026BF2C;
extern u32 lbl_8026A738;
extern Object_AFA18 *lbl_8020AE00[];
extern int lbl_8026BE9C;
extern int lbl_8026BEA0;
extern int lbl_8026BEA4;
extern u8 lbl_8021419B[];
extern Item_AFA18 lbl_801FB278[][9];
extern char lbl_801C6818[];
extern char lbl_801C6844[];
extern char lbl_801C685C[];
extern char lbl_801C6874[];
extern char lbl_801C688C[];
extern char lbl_801C68A4[];
extern char lbl_801C68BC[];
extern char lbl_801C68D4[];
extern char lbl_801C68EC[];
extern char lbl_801C6900[];
extern char lbl_801C6918[];
extern char lbl_801C6930[];
extern char lbl_801C6948[];
extern char lbl_801C695C[];
extern char lbl_801C6970[];
float *fn_800AE1D0(Object_AFA18 *obj, char *name, int n);
void fn_80133F68(void *p, int c, int n);

void fn_800AFA18(void)
{
    Record_AFA18 *rec;
    PropTable_AFA18 *table;
    u32 i;
    u32 bit;
    int n;
    int m;

    lbl_80212944[lbl_8026C228].used = 1;
    rec = &lbl_80212944[lbl_8026C228];
    table = lbl_8026BF2C->table;
    n = 0;
    m = 0;
    for (i = 0; i < table->count; i++) {
        if (table->entries[i].type == 2) {
            if (table->entries[i].flag == 0) {
                rec->values[m++] = lbl_8026BF2C->values[n].x;
            }
            n++;
        }
    }

    bit = 0;
    for (i = 0; i < lbl_8026A738; i++) {
        if (lbl_8020AE00[i] != 0 && *fn_800AE1D0(lbl_8020AE00[i], lbl_801C6818, 0) == 4.0f) {
            if (lbl_8020AE00[i]->state == 3 || lbl_8020AE00[i]->state == 4) {
                rec->bits[bit >> 3] |= 1 << (bit & 7);
            }
            bit++;
        }
    }

    if (lbl_8026BE9C != 0) {
        if (lbl_8026BE9C == lbl_8026BEA4) {
            lbl_8021419B[0] = 0;
        } else if (lbl_8026BE9C == lbl_8026BEA0) {
            lbl_8021419B[0] = 1;
        } else {
            lbl_8021419B[0] = 2;
        }
    } else {
        lbl_8021419B[0] = 0;
    }

    rec->flags0 = 0;
    rec->flags1 = 0;
    rec->flags0 |= (u32)*fn_800AE1D0(lbl_8026BF2C, lbl_801C6844, 0) << 27;
    rec->flags0 |= (u32)*fn_800AE1D0(lbl_8026BF2C, lbl_801C685C, 0) << 22;
    rec->flags0 |= (u32)*fn_800AE1D0(lbl_8026BF2C, lbl_801C6874, 0) << 17;
    rec->flags0 |= (u32)*fn_800AE1D0(lbl_8026BF2C, lbl_801C688C, 0) << 12;
    rec->flags0 |= (u32)*fn_800AE1D0(lbl_8026BF2C, lbl_801C68A4, 0) << 7;
    rec->flags0 |= fn_800AE1D0(lbl_8026BF2C, lbl_801C68BC, 0) ? (u32)*fn_800AE1D0(lbl_8026BF2C, lbl_801C68BC, 0) << 2 : 0;
    rec->flags0 |= (u32)*fn_800AE1D0(lbl_8026BF2C, lbl_801C68D4, 0) << 1;
    rec->flags0 |= (u32)*fn_800AE1D0(lbl_8026BF2C, lbl_801C68EC, 0);
    rec->flags1 |= fn_800AE1D0(lbl_8026BF2C, lbl_801C6900, 0) ? (u32)*fn_800AE1D0(lbl_8026BF2C, lbl_801C6900, 0) << 17 : 0;
    rec->flags1 |= (u32)*fn_800AE1D0(lbl_8026BF2C, lbl_801C6918, 0) << 8;
    rec->flags1 |= (u32)*fn_800AE1D0(lbl_8026BF2C, lbl_801C6930, 0) << 4;
    rec->flags1 |= (u32)*fn_800AE1D0(lbl_8026BF2C, lbl_801C6948, 0) << 3;
    rec->flags1 |= (u32)*fn_800AE1D0(lbl_8026BF2C, lbl_801C695C, 0) << 2;
    rec->flags1 |= (u32)*fn_800AE1D0(lbl_8026BF2C, lbl_801C6970, 0) << 1;

    fn_80133F68(rec->items, 0, 9);
    for (i = 0; i < 9; i++) {
        rec->items[i] = lbl_801FB278[lbl_8026C228 - 3][i].lo | (lbl_801FB278[lbl_8026C228 - 3][i].hi << 2);
    }
}
