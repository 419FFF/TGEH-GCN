#include "common.h"

typedef struct {
    int unk0;
    int unk4;
    int unk8;
    char padC[0x5c0];
    int unk5CC;
    char pad5D0[0x38];
    int unk608;
    char pad60C[0xc];
} Item42F;
typedef struct {
    int id;
    Item42F *item;
} Ent42F;
typedef struct {
    int count;
    Ent42F *entries;
} List42F;
extern void *fn_80169720(int, int, int);
extern void fn_8012CFC0(int *, void *, void *, int);

Item42F *fn_80042FF0(List42F *list, void *name, int arg2, int id)
{
    Item42F *item;

    if (list->entries == 0) {
        list->entries = fn_80169720(0x640, 1, 1);
    }
    list->entries[list->count].id = id;
    item = fn_80169720(0x618, 1, 1);
    fn_8012CFC0(&item->unk4, name, name, id);
    item->unk8 = arg2;
    item->unk5CC = -1;
    item->unk608 = 2;
    list->entries[list->count].item = item;
    list->count++;
    return item;
}
