#include "common.h"

typedef struct { int v[5]; } Head_9DAA8;
typedef struct {
    Head_9DAA8 head;
    char pad14[0x90 - 0x14];
    int unk90, unk94;
    char pad98[0xA8 - 0x98];
    int unkA8;
    char padAC[0xB8 - 0xAC];
    int unkB8, unkBC;
    char padC0[0xD8 - 0xC0];
    int unkD8, unkDC;
    int unkE0, unkE4, unkE8, unkEC, unkF0;
} Desc_9DAA8;
typedef struct { char pad[0x144]; int unk144; } Obj_9DAA8;
typedef struct { Obj_9DAA8 *unk0; int unk4; } State_9DAA8;
extern State_9DAA8 lbl_80206740[];
extern const Head_9DAA8 lbl_801C5924;
extern const char lbl_801C5918[];
extern const char lbl_801C5938[];
extern int lbl_8026BEE8;
extern void fn_80133F68(void *, int, int);
extern Obj_9DAA8 *fn_801758E4(const char *, Desc_9DAA8 *);
extern int fn_8015D71C(const char *, int, Obj_9DAA8 *, int);
extern void fn_801762B8(Obj_9DAA8 *, int);
extern void fn_8015D95C(int);
extern void fn_8016F350(int, Obj_9DAA8 *, int);

void fn_8009DAA8(void) {
    Desc_9DAA8 d;

    fn_80133F68(&d, 0, sizeof(d));
    d.unkB8 = 4;
    d.unkBC = 5;
    d.unk94 = d.unk90 = 2;
    d.unkDC = d.unkD8 = 0;
    d.unkA8 = 3;
    d.unkF0 = 10;
    d.unkE4 = 0x14;
    d.head = lbl_801C5924;
    d.unkEC = 0x58;
    lbl_80206740->unk0 = fn_801758E4(lbl_801C5938, &d);
    lbl_80206740->unk4 = fn_8015D71C(lbl_801C5918, 0x14, lbl_80206740->unk0, lbl_80206740->unk0->unk144);
    fn_801762B8(lbl_80206740->unk0, lbl_80206740->unk4);
    fn_8015D95C(lbl_80206740->unk4);
    fn_8016F350(lbl_8026BEE8, lbl_80206740->unk0, 8);
}
