#include "common.h"

typedef struct { char pad0[0xC]; char *name; char pad10[4]; unsigned int type; } AnimEntry;
typedef struct { char pad0[0xC]; char *prefix; unsigned int count; AnimEntry *entries; } AnimArchive;
typedef struct { int unk0; AnimEntry *entry; } AnimItem;
typedef struct { char pad0[0xC]; unsigned short num; char padE[2]; AnimItem *items; char pad14[4]; AnimArchive *arc; char suffix[0x20]; } AnimSet;
extern int lbl_8026BEA0;
extern int lbl_8026BEA4;
extern int lbl_8026BEA8;
extern int lbl_8026BEE0;
extern void fn_801341C8(char *, const char *);
extern void fn_80134090(char *, const char *);
extern int fn_80183D48(char *);
extern AnimSet *fn_80169720(int, int, int);
extern void fn_80168888(AnimArchive *, AnimSet *, AnimSet *);
extern void fn_801693D0(int);
extern void fn_80169414(void);
extern void fn_8015F420(int);
extern void fn_800B2A3C(AnimSet *, AnimItem *, int);

AnimSet *fn_800B2B80(AnimArchive *arc, char *suffix, int type)
{
    char path[128];
    char file[128];
    char valid[500];
    AnimSet *set;
    AnimEntry *entry;
    int num = 0;
    unsigned int i;

    for (i = 0; i < arc->count; i++) {
        entry = &arc->entries[i];
        fn_801341C8(path, arc->prefix);
        fn_80134090(path, entry->name);
        fn_80134090(path, suffix);
        valid[i] = 1;
        switch (entry->type) {
        case 1:
            fn_801341C8(file, path);
            fn_80134090(file, ".banb");
            if (!fn_80183D48(file))
                valid[i] = 0;
            break;
        case 2:
        case 3:
            fn_801341C8(file, path);
            fn_80134090(file, ".banr");
            if (!fn_80183D48(file))
                valid[i] = 0;
            break;
        case 4:
            valid[i] = 0;
            break;
        case 5:
            fn_801341C8(file, path);
            fn_80134090(file, ".anm");
            if (!fn_80183D48(file))
                valid[i] = 0;
            break;
        }
        if (valid[i])
            num++;
    }
    set = fn_80169720(num * 8 + 0x3C, 1, 1);
    set->items = (AnimItem *)((char *)set + 0x3C);
    fn_801341C8(set->suffix, suffix);
    set->arc = arc;
    fn_80168888(arc, set, set);
    if ((int)arc == lbl_8026BEA4 + 0x64 || (int)arc == lbl_8026BEA0 + 0x64 || (int)arc == lbl_8026BEA8 + 0x64)
        fn_801693D0(lbl_8026BEE0);
    if (num != 0) {
        fn_8015F420(1);
        set->num = 0;
        for (i = 0; i < arc->count; i++) {
            if (valid[i]) {
                AnimItem *item;
                entry = &arc->entries[i];
                item = &set->items[set->num];
                item->entry = entry;
                if (type != 3)
                    fn_800B2A3C(set, item, type);
                set->num++;
            }
        }
        fn_8015F420(0);
    }
    if ((int)arc == lbl_8026BEA4 + 0x64 || (int)arc == lbl_8026BEA0 + 0x64 || (int)arc == lbl_8026BEA8 + 0x64)
        fn_80169414();
    return set;
}
