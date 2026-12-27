#include "common.h"

typedef union { float f; int i; } Value_800C3160;
typedef struct {
    int name;
    u16 type;
    u16 kind;
    Value_800C3160 v[4];
} Item_800C3160;
typedef struct {
    int unk0;
    u16 count;
    Item_800C3160 *items;
} Table_800C3160;

extern int lbl_8026BEBC;
extern int fn_8012B03C(int, const char *);
extern int fn_80176368(const char *, const char *);
extern int fn_80133FFC(int, const char *);
extern double fn_80133050(const char *);
extern int fn_80133074(const char *);
extern const char lbl_801C85A0[];
extern const char lbl_801C85A8[];
extern const char lbl_801C85B0[];
extern const char lbl_801C85C0[];
extern const char lbl_801C85D4[];
extern const char lbl_801C85E0[];
extern const char lbl_801C85F0[];
extern const char lbl_801C85FC[];
extern const char lbl_801C8604[];
extern const char lbl_801C860C[];
extern const char lbl_801C8618[];
extern const char lbl_801C8620[];
extern const char lbl_801C862C[];

void fn_800C3160(Table_800C3160 *table, const char **args)
{
    Item_800C3160 *item = &table->items[table->count++];
    int cmp;

    item->name = fn_8012B03C(lbl_8026BEBC, args[0]);
    if (!fn_80176368(args[1], lbl_801C85A0)) {
        item->type = 1;
    } else if (!fn_80176368(args[1], lbl_801C85A8)) {
        if (!fn_80133FFC(item->name, lbl_801C85B0) || !fn_80133FFC(item->name, lbl_801C85C0)
            || !fn_80133FFC(item->name, lbl_801C85D4) || !fn_80133FFC(item->name, lbl_801C85E0)
            || !fn_80133FFC(item->name, lbl_801C85F0)) {
            item->type = 1;
        } else {
            item->type = 2;
        }
    }
    if (!(cmp = fn_80176368(args[2], lbl_801C85FC))) {
        item->kind = cmp;
        item->v[0].f = fn_80133050(args[3]);
    } else if (!fn_80176368(args[2], lbl_801C8604) || !fn_80176368(args[2], lbl_801C860C)) {
        item->kind = 1;
        item->v[0].i = fn_8012B03C(lbl_8026BEBC, args[3]);
    } else if (!fn_80176368(args[2], lbl_801C8618) || !fn_80176368(args[2], lbl_801C8620)) {
        item->kind = 2;
        item->v[0].f = fn_80133050(args[3]);
        item->v[1].f = fn_80133050(args[4]);
        item->v[2].f = fn_80133050(args[5]);
        if (args[6]) {
            item->v[3].f = fn_80133050(args[6]);
        } else {
            item->v[3].f = 0.0f;
        }
    } else if (!fn_80176368(args[2], lbl_801C862C)) {
        item->kind = 3;
        item->v[0].i = fn_80133074(args[3]);
        item->v[1].i = fn_80133074(args[4]);
        item->v[2].f = fn_80133050(args[5]);
    }
}
