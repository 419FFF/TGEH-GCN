#include "common.h"

typedef struct Item92FBC {
    u8 pad0[0x54];
    s32 unk54;
    s32 unk58;
    u8 pad5C[8];
} Item92FBC;

typedef struct Res92FBC {
    u8 pad0[0x2A];
    u16 unk2A;
} Res92FBC;

typedef struct Obj92FBC Obj92FBC;

typedef struct Node92FBC {
    Obj92FBC *obj;
    s32 pad4[2];
    struct Node92FBC *next;
} Node92FBC;

struct Obj92FBC {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[5];
    Node92FBC *children;
    u8 pad2C[0xAC];
    Res92FBC *res;
    u8 padDC[0x44];
    u32 count;
    Item92FBC *items;
};

extern s32 lbl_8026CB4C;
extern s32 fn_8015FC90(Res92FBC *, s32);
extern void fn_80092DD0(Obj92FBC *);

void fn_80092FBC(Obj92FBC *obj, s32 arg1, s32 arg2, s32 recurse)
{
    Node92FBC *node;
    u32 i;

    if (obj->unk22 == lbl_8026CB4C && fn_8015FC90(obj->res, 1)) {
        if (obj->count == 0) {
            fn_80092DD0(obj);
            for (i = 0; i < obj->count; i++) {
                obj->items[i].unk54 = arg1;
                obj->items[i].unk58 = arg2;
            }
        }
        obj->res->unk2A--;
    }
    for (node = obj->children; node != 0 && recurse != 0; node = node->next) {
        fn_80092FBC(node->obj, arg1, arg2, recurse);
    }
}
