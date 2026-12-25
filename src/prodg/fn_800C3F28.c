#include "common.h"

struct Vec800C3F28 {
    float x, y, z, w;
};

struct List800C3F28 {
    int unk0;
    int count;
    struct Vec800C3F28 *items;
};

union Slot800C3DF4 {
    float f;
    int i;
    char pad[0x10];
};

struct Obj800C3DF4 {
    int unk0;
    int unk4;
    char pad8[0xC];
    union Slot800C3DF4 slots[1];
};

extern int fn_80133074(int);
extern double fn_80133050(int);
extern void *fn_80169720(int, int, int);
extern int fn_8012F330(int, int);
extern int fn_8012B03C(int, int);
extern int lbl_8026BEBC;

void fn_800C3F28(struct List800C3F28 *list, int *args) {
    list->items[list->count].x = fn_80133050(args[0]);
    list->items[list->count].y = fn_80133050(args[1]);
    list->items[list->count].z = fn_80133050(args[2]);
    list->count++;
}
