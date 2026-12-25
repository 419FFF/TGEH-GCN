#include "common.h"

typedef struct {
    char name[0x90];
    int unk90, unk94;
    char pad98[0xA8 - 0x98];
    int unkA8;
    char padAC[0xB8 - 0xAC];
    int unkB8, unkBC;
    char padC0[0xD8 - 0xC0];
    int unkD8, unkDC;
    int unkE0, unkE4, unkE8, unkEC, unkF0;
} Desc_8F894;
typedef struct { char pad[0x144]; int unk144; } Obj_8F894;
typedef struct { Obj_8F894 *unk0; int unk4; } State_8F894;
extern State_8F894 lbl_80200744[];
extern const char lbl_801C4C88[];
extern const char lbl_801C4C64[];
extern int lbl_8026BEE8;
extern int lbl_8026BD38;
extern int lbl_8026BD3C;
extern void fn_80133F68(void *, int, int);
extern Obj_8F894 *fn_801758E4(const char *, Desc_8F894 *);
extern int fn_8015D71C(const char *, int, Obj_8F894 *, int);
extern void fn_801762B8(Obj_8F894 *, int);
extern void fn_8015D95C(int);
extern void fn_8016F350(int, Obj_8F894 *, int);

void fn_8008F894(void) {
    Desc_8F894 d;

    fn_80133F68(&d, 0, sizeof(d));
    d.unkB8 = 1;
    d.unkBC = 1;
    d.unk90 = 2;
    d.unk94 = 0;
    d.unkDC = d.unkD8 = 0;
    d.unkA8 = 3;
    d.unkF0 = 10;
    d.unkE4 = 0x1E;
    strcpy(d.name, "sprites/trail_grey.tga");
    d.unkEC = 0x58;
    lbl_80200744->unk0 = fn_801758E4(lbl_801C4C88, &d);
    lbl_80200744->unk4 = fn_8015D71C(lbl_801C4C64, 0x1E, lbl_80200744->unk0, lbl_80200744->unk0->unk144);
    fn_801762B8(lbl_80200744->unk0, lbl_80200744->unk4);
    fn_8015D95C(lbl_80200744->unk4);
    fn_8016F350(lbl_8026BEE8, lbl_80200744->unk0, 8);
    lbl_8026BD38 = 0;
    lbl_8026BD3C = 0;
}
