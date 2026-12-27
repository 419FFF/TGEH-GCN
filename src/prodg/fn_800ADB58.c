#include "common.h"

typedef struct {
    u32 unk0;
    u16 unk4;
    u16 unk6;
    u32 unk8;
    u32 unkC;
    u32 unk10;
    u32 unk14;
} SndItem;
typedef struct {
    u8 pad0[0xc];
    u16 type;
    u16 count;
    SndItem *items;
} SndEntry;
typedef struct {
    u8 pad0[0x2c];
    u32 entryCount;
    SndEntry *entries;
} SndModel;
typedef struct {
    u8 pad0[0xc];
    char *name;
    u8 pad10[2];
    u8 type;
    u8 pad13[9];
    SndModel *model;
    SndEntry *entry;
} SndObj;
extern u32 lbl_8026A738;
extern SndObj *lbl_8020AE00[];
extern char lbl_801C67DC[];
extern SndItem *lbl_8026BF30;
extern u32 lbl_8026BEBC;
extern int fn_80134454(char *, char *);
extern void *fn_80169720(int, int, int);
extern u32 fn_8012B03C(u32, u32);
extern void fn_80169C38(void *);

void fn_800ADB58(void)
{
    u32 i, j, k;
    u32 n = 0;
    SndEntry *e;

    for (i = 1; i < lbl_8026A738; i++) {
        e = lbl_8020AE00[i]->entry;
        if (e->type == 0) {
            e->type = 1;
            if (lbl_8020AE00[i]->type == 1 && fn_80134454(lbl_8020AE00[i]->name, lbl_801C67DC) == 0) {
                e->type = 2;
                n += e->count;
            }
        }
    }
    lbl_8026BF30 = 0;
    if (n != 0) {
        lbl_8026BF30 = fn_80169720(n * sizeof(SndItem), 1, 1);
    }
    n = 0;
    for (i = 0; i < lbl_8026A738; i++) {
        SndModel *m = lbl_8020AE00[i]->model;
        for (k = 0; k < m->entryCount; k++) {
            u16 type;
            e = &m->entries[k];
            type = e->type;
            if (type != 3) {
                SndItem *old = e->items;
                if (old != 0) {
                    e->items = 0;
                    if (type == 2) {
                        e->items = &lbl_8026BF30[n];
                        for (j = 0; j < e->count; j++) {
                            lbl_8026BF30[n] = old[j];
                            lbl_8026BF30[n].unk0 = fn_8012B03C(lbl_8026BEBC, old[j].unk0);
                            if (old[j].unk6 == 1) {
                                lbl_8026BF30[n].unk8 = fn_8012B03C(lbl_8026BEBC, old[j].unk8);
                            }
                            n++;
                        }
                    }
                    fn_80169C38(old);
                }
                e->type = 3;
            }
        }
    }
}
