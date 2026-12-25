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

void fn_800C3DF4(struct Obj800C3DF4 *obj, int *args) {
    int index = fn_80133074(args[0]) - 1;

    switch (fn_8012F330(obj->unk4, index)) {
    case 0:
        obj->slots[index].f = fn_80133050(args[1]);
        break;
    case 1:
        obj->slots[index].i = fn_8012B03C(lbl_8026BEBC, args[1]);
        break;
    }
}
