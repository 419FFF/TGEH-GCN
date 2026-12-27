#include "common.h"

typedef struct Entry80167FA0 {
    int unk0;
    int unk4;
    float x;
    float y;
    float unk10;
} Entry80167FA0;

typedef struct Obj80167FA0 {
    char pad0[0x14];
    unsigned int count;
    Entry80167FA0 *items;
} Obj80167FA0;

extern void fn_8017C0F8(Obj80167FA0 *, unsigned int);
extern float lbl_8026CBF8;

void fn_80167FA0(Obj80167FA0 *obj, unsigned int i, float x, float y) {
    if (i < obj->count) {
        fn_8017C0F8(obj, i);
        obj->items[i].x = x;
        obj->items[i].y = y;
        obj->items[i].unk4 = 0;
        obj->items[i].unk10 = lbl_8026CBF8;
    }
}
