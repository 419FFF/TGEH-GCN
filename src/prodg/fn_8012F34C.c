#include "common.h"

typedef struct {
    char *str;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} Str12F34C;
typedef struct {
    u8 pad0[6];
    u16 type;
    char *sound;
    s32 unkC;
    u8 pad10[4];
    Str12F34C unk14;
    Str12F34C unk24;
} Def12F34C;
typedef struct {
    u8 pad0[0x14];
    u32 count;
    Def12F34C *defs;
} Info12F34C;
typedef struct Entry12F34C Entry12F34C;
typedef struct {
    u8 pad0[0xC];
    char *name;
    u8 pad10[0xC];
    Info12F34C *info;
    u8 pad20[8];
    Entry12F34C *entries;
} Actor12F34C;
struct Entry12F34C {
    u16 unk0;
    u16 type;
    void *unk4;
    void *unk8;
    Actor12F34C *actor;
    s32 unk10;
    union {
        f32 f;
        void *p;
        s32 i;
    } unk14;
    s32 unk18;
    s32 unk1C;
    Str12F34C unk20;
    Str12F34C unk30;
};

extern u32 lbl_8026A738;
extern s32 lbl_8026C778;
extern s32 lbl_8026C774;
extern s32 lbl_8026C6AC;
extern Entry12F34C **lbl_8026C6B0;
extern Actor12F34C *lbl_8020AE00[];
extern s32 lbl_8026C714;
extern s32 lbl_8026C718;
extern s32 lbl_8026C71C;
extern s32 lbl_8026C720;
extern s32 lbl_8026C780;
extern s32 lbl_8026C75C;
extern s32 lbl_8026C6C8;
extern s32 lbl_8026C744;
extern s32 lbl_8026C748;
extern s32 lbl_8026C74C;
extern s32 lbl_8026C6CC;
extern s32 lbl_8026C6C4;

extern void *fn_80169720(s32, s32, s32);
extern void fn_801341C8(char *, char *);
extern void fn_80134090(char *, char *);
extern void *fn_800ADFD8(char *);
extern s32 fn_800AE490(Actor12F34C *, s32);
extern void *fn_800AE6A4(Actor12F34C *, char *);
extern s32 fn_8012E954(void *, Entry12F34C *);
extern void *fn_800AE1D0(void *, const char *, s32);

static inline Actor12F34C *getActor12F34C(int index) {
    return lbl_8020AE00[index];
}

void fn_8012F34C(void) {
    u32 i;
    u32 j;
    char name[0x40];

    lbl_8026C774 = 0;
    lbl_8026C6AC = 0;
    lbl_8026C6B0 = 0;
    lbl_8026C778 = 0;

    for (i = 0; i < lbl_8026A738; i++) {
        if (lbl_8020AE00[i] != NULL) {
            s32 count = lbl_8020AE00[i]->info->count;

            if (count != 0) {
                lbl_8020AE00[i]->entries = fn_80169720(count << 6, 1, 1);
                lbl_8026C6AC += lbl_8020AE00[i]->info->count;
            }
        }
    }
    lbl_8026C6B0 = fn_80169720(lbl_8026C6AC * 4, 1, 1);
    lbl_8026C6AC = 0;

    for (i = 0; i < lbl_8026A738; i++) {
        if (lbl_8020AE00[i] != NULL && lbl_8020AE00[i]->info->count != 0) {
            for (j = 0; j < lbl_8020AE00[i]->info->count; j++) {
                Def12F34C *def = &lbl_8020AE00[i]->info->defs[j];

                lbl_8026C6B0[lbl_8026C6AC] = &lbl_8020AE00[i]->entries[j];
                fn_801341C8(name, lbl_8020AE00[i]->name);
                if (*def->sound != 0) {
                    if (name[0] != 0) {
                        fn_80134090(name, ".");
                    }
                    fn_80134090(name, def->sound);
                }
                lbl_8026C6B0[lbl_8026C6AC]->unk0 = 1;
                lbl_8026C6B0[lbl_8026C6AC]->unk4 = fn_800ADFD8(name);
                lbl_8026C6B0[lbl_8026C6AC]->actor = getActor12F34C(i);
                lbl_8026C6B0[lbl_8026C6AC]->unk10 = fn_800AE490(getActor12F34C(i), def->unkC);
                lbl_8026C6B0[lbl_8026C6AC]->type = def->type;
                lbl_8026C6B0[lbl_8026C6AC]->unk14.f = -1.0f;
                lbl_8026C6B0[lbl_8026C6AC]->unk20 = def->unk14;
                lbl_8026C6B0[lbl_8026C6AC]->unk30 = def->unk24;

                if (lbl_8026C6B0[lbl_8026C6AC]->type == lbl_8026C714 || lbl_8026C6B0[lbl_8026C6AC]->type == lbl_8026C718 ||
                    lbl_8026C6B0[lbl_8026C6AC]->type == lbl_8026C71C || lbl_8026C6B0[lbl_8026C6AC]->type == lbl_8026C720 ||
                    lbl_8026C6B0[lbl_8026C6AC]->type == lbl_8026C780 || lbl_8026C6B0[lbl_8026C6AC]->type == lbl_8026C75C ||
                    lbl_8026C6B0[lbl_8026C6AC]->type == lbl_8026C6C8 || lbl_8026C6B0[lbl_8026C6AC]->type == lbl_8026C744 ||
                    lbl_8026C6B0[lbl_8026C6AC]->type == lbl_8026C748 || lbl_8026C6B0[lbl_8026C6AC]->type == lbl_8026C74C) {
                    if (*def->sound != 0) {
                        lbl_8026C6B0[lbl_8026C6AC]->unk4 = fn_800ADFD8(def->sound);
                    }
                    if (*(signed char *)def->unk14.str != 0) {
                        lbl_8026C6B0[lbl_8026C6AC]->unk14.p = fn_800AE6A4(lbl_8020AE00[i], def->unk14.str);
                        lbl_8026C6B0[lbl_8026C6AC]->unk18 = fn_8012E954(lbl_8026C6B0[lbl_8026C6AC]->unk4, lbl_8026C6B0[lbl_8026C6AC]);
                    } else {
                        lbl_8026C6B0[lbl_8026C6AC]->unk14.i = *(signed char *)def->unk14.str;
                    }
                } else if (lbl_8026C6B0[lbl_8026C6AC]->type == lbl_8026C6CC) {
                    lbl_8026C6B0[lbl_8026C6AC]->unk14.p = fn_800AE1D0(lbl_8026C6B0[lbl_8026C6AC]->unk4, "CurrentHealth", 0);
                }

                if (lbl_8026C6B0[lbl_8026C6AC]->type == lbl_8026C6C4 || lbl_8026C6B0[lbl_8026C6AC]->type == lbl_8026C6C8) {
                    lbl_8026C6B0[lbl_8026C6AC]->unk4 = fn_800ADFD8("yakko");
                    if (*(signed char *)def->sound != 0) {
                        lbl_8026C6B0[lbl_8026C6AC]->unk8 = fn_800ADFD8(def->sound);
                    } else {
                        lbl_8026C6B0[lbl_8026C6AC]->unk8 = (void *)(s32)*(signed char *)def->sound;
                    }
                    if (lbl_8026C6B0[lbl_8026C6AC]->unk8 == lbl_8026C6B0[lbl_8026C6AC]->unk4) {
                        lbl_8026C6B0[lbl_8026C6AC]->unk8 = 0;
                    }
                }
                lbl_8026C6AC++;
            }
        }
    }
    lbl_8026C778 = (s32)fn_80169720(0xE10, 1, 1);
}
