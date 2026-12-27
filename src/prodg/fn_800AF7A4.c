#include "common.h"

typedef struct Level800AF7A4 {
    int active;
    f32 values[150];
    u8 bits[0x58];
} Level800AF7A4;

typedef struct Save800AF7A4 {
    Level800AF7A4 levels[9];
    int pad1854;
    u8 state;
} Save800AF7A4;

typedef struct Entry800AF7A4 {
    int pad0;
    u16 type;
    u16 sub;
    char pad8[0x10];
} Entry800AF7A4;

typedef struct File800AF7A4 {
    int pad0;
    u16 count;
    u16 pad6;
    Entry800AF7A4 *entries;
} File800AF7A4;

typedef struct Value800AF7A4 {
    f32 value;
    char pad4[0xc];
} Value800AF7A4;

typedef struct Desc800AF7A4 {
    char pad0[0x1c];
    File800AF7A4 *file;
    int pad20;
    Value800AF7A4 *values;
} Desc800AF7A4;

typedef struct Flags800AF7A4 {
    char pad0[0x1064];
    u8 current;
    u8 next;
} Flags800AF7A4;

extern Save800AF7A4 lbl_80212944;
extern int lbl_8026C228;
extern Desc800AF7A4 *lbl_8026BF2C;
extern u32 lbl_8026A738;
extern void *lbl_8020AE00[];
extern char *lbl_801E0F10[];
extern Flags800AF7A4 lbl_80213140;
extern f32 *fn_800AE1D0(void *, const char *, s32);
void fn_800B72C4(int);
void fn_800B7120(int);
void fn_8001C748(void *);
void fn_800B70D4(u32);
void fn_800B708C(int, int);
void fn_800B7A20(void);

void fn_800AF7A4(void) {
    Level800AF7A4 *level;
    File800AF7A4 *file;
    u32 i, k, index, n;
    f32 *prop;

    lbl_80212944.state = lbl_8026C228;
    level = &lbl_80212944.levels[lbl_8026C228];
    fn_800B72C4(0);
    fn_800B7120(0);
    if (!level->active)
        return;
    file = lbl_8026BF2C->file;
    k = 0;
    index = 0;
    for (i = 0; i < file->count; i++) {
        if (file->entries[i].type == 2) {
            if (file->entries[i].sub == 0)
                lbl_8026BF2C->values[k].value = level->values[index++];
            k++;
        }
    }
    n = 0;
    for (i = 0; i < lbl_8026A738; i++) {
        if (lbl_8020AE00[i] && *fn_800AE1D0(lbl_8020AE00[i], "Objecttype", 0) == 4.0f) {
            if (*fn_800AE1D0(lbl_8020AE00[i], "PickupType", 0) != 14.0f
                && ((level->bits[n >> 3] >> (n & 7)) & 1))
                fn_8001C748(lbl_8020AE00[i]);
            n++;
        }
    }
    for (i = 0; i < 22; i++) {
        prop = fn_800AE1D0(lbl_8026BF2C, lbl_801E0F10[i], 0);
        if (prop) {
            switch (i + 1) {
            case 1:
                fn_800B70D4((u32)*prop);
                break;
            case 4:
            case 5:
            case 6:
            case 7:
                if (*prop > 0.0f)
                    fn_800B708C(i - 3, 2);
                break;
            }
        }
    }
    if (!lbl_80213140.current)
        lbl_80213140.current = lbl_80213140.next;
    fn_800B7A20();
}
