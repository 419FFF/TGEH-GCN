#include "common.h"

typedef struct { float m[4][4]; } MtxF0190;
extern int lbl_8021CAC4[];
extern int lbl_801E84E8[];
void fn_8016FFF0(int, MtxF0190 *);
void fn_8016FB30(int, MtxF0190 *, int);
void fn_8016FEC0(int);
void fn_8015FB34(int, int);

typedef struct { int unk0; int pad[4]; } Entry74F8C;
typedef struct {
    char pad0[0x20];
    unsigned short flags;
    char pad22[0xE4 - 0x22];
    Entry74F8C entries[1];
} Obj74F8C;

void fn_80174F8C(Obj74F8C *obj, int index, int arg) {
    fn_8015FB34(obj->entries[index].unk0, arg);
    obj->flags &= ~0x4000;
}
