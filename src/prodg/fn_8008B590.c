#include "common.h"

typedef struct { int v[5]; } Head_8B590;
typedef struct {
    Head_8B590 head;
    char pad14[0x90 - 0x14];
    int unk90, unk94;
    char pad98[0xA8 - 0x98];
    int unkA8;
    char padAC[0xB8 - 0xAC];
    int unkB8, unkBC;
    char padC0[0xD8 - 0xC0];
    int unkD8, unkDC;
    int unkE0, unkE4, unkE8, unkEC, unkF0;
} Desc_8B590;
typedef struct { char pad[0x144]; int unk144; } Obj_8B590;
typedef struct { Obj_8B590 *unk0; int unk4; int unk8; int unkC; } State_8B590;
extern State_8B590 lbl_801FE7FC;
extern const Head_8B590 lbl_801C4620;
extern const char lbl_801C4634[];
extern const char lbl_801C4614[];
extern int lbl_8026BEE8;
extern int lbl_8026BD18;
extern void fn_80133F68(void *, int, int);
extern Obj_8B590 *fn_801758E4(const char *, Desc_8B590 *);
extern int fn_8015D71C(const char *, int, Obj_8B590 *, int);
extern void fn_801762B8(Obj_8B590 *, int);
extern void fn_8015D95C(int);
extern void fn_8016F350(int, Obj_8B590 *, int);

void fn_8008B590(void) {
    Desc_8B590 d;

    fn_80133F68(&d, 0, sizeof(d));
    d.unkB8 = 4;
    d.unkBC = 5;
    d.unk94 = d.unk90 = 2;
    d.unkDC = d.unkD8 = 0;
    d.unkA8 = 3;
    d.unkF0 = 10;
    d.unkE4 = 0x14;
    d.head = lbl_801C4620;
    d.unkEC = 0x58;
    lbl_801FE7FC.unk0 = fn_801758E4(lbl_801C4634, &d);
    lbl_801FE7FC.unk4 = fn_8015D71C(lbl_801C4614, 0x14, lbl_801FE7FC.unk0, lbl_801FE7FC.unk0->unk144);
    fn_801762B8(lbl_801FE7FC.unk0, lbl_801FE7FC.unk4);
    fn_8015D95C(lbl_801FE7FC.unk4);
    lbl_801FE7FC.unk8 = 0;
    fn_8016F350(lbl_8026BEE8, lbl_801FE7FC.unk0, 8);
    lbl_8026BD18 = 0;
}
