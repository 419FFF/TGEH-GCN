#include "common.h"

typedef struct Obj801174EC {
    char pad0[0x54];
    int unk54;
} Obj801174EC;

typedef struct Entry801174EC {
    char pad0[0x28];
    Obj801174EC *obj;
    char pad2C[4];
} Entry801174EC;

typedef struct List801174EC {
    char pad0[4];
    unsigned short count;
    unsigned short unk6;
    Entry801174EC *entries;
} List801174EC;

typedef struct Res801174EC {
    char pad0[0x2A];
    unsigned short refCount;
} Res801174EC;

typedef struct Owner801174EC {
    char pad0[0xD8];
    Res801174EC *res;
} Owner801174EC;

extern int lbl_8026C5A4;
extern Owner801174EC *lbl_8026C5A8;
extern List801174EC *fn_8015FC90(Res801174EC *, int);
extern void fn_80170440(int, int);

void fn_801174EC(void) {
    Owner801174EC *owner;
    List801174EC *list;
    unsigned int i;

    if (lbl_8026C5A4 != 0) {
        owner = lbl_8026C5A8;
        if (owner != 0) {
            list = fn_8015FC90(owner->res, 0);
            if (list != 0) {
                list->unk6 = 0;
                for (i = 0; i < list->count; i++) {
                    if (list->entries[i].obj != 0) {
                        list->entries[i].obj->unk54 = 1;
                    }
                }
            }
            owner->res->refCount--;
            fn_80170440(lbl_8026C5A4, 1);
        }
    }
    lbl_8026C5A8 = 0;
    lbl_8026C5A4 = 0;
}
