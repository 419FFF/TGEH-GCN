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
} Desc_8AAEC;
typedef struct { char pad[0x144]; int unk144; } Obj_8AAEC;
typedef struct { Obj_8AAEC *unk0; int unk4; int unk8; } State_8AAEC;
extern State_8AAEC lbl_801FE7F0;
extern const char lbl_801C4578[];
extern const char lbl_801C4550[];
extern int lbl_8026BEE8;
extern int lbl_8026BD14;
extern void fn_80133F68(void *, int, int);
extern Obj_8AAEC *fn_801758E4(const char *, Desc_8AAEC *);
extern int fn_8015D71C(const char *, int, Obj_8AAEC *, int);
extern void fn_801762B8(Obj_8AAEC *, int);
extern void fn_8015D95C(int);
extern void fn_8016F350(int, Obj_8AAEC *, int);

void fn_8008AAEC(void) {
    Desc_8AAEC d;

    fn_80133F68(&d, 0, sizeof(d));
    d.unkB8 = 4;
    d.unkBC = 5;
    d.unk94 = d.unk90 = 2;
    d.unkDC = d.unkD8 = 0;
    d.unkA8 = 3;
    d.unkF0 = 10;
    d.unkE4 = 0x28;
    strcpy(d.name, "sprites/whitecloud.tga");
    d.unkEC = 0x58;
    lbl_801FE7F0.unk0 = fn_801758E4(lbl_801C4578, &d);
    lbl_801FE7F0.unk4 = fn_8015D71C(lbl_801C4550, 0x28, lbl_801FE7F0.unk0, lbl_801FE7F0.unk0->unk144);
    fn_801762B8(lbl_801FE7F0.unk0, lbl_801FE7F0.unk4);
    fn_8015D95C(lbl_801FE7F0.unk4);
    fn_8016F350(lbl_8026BEE8, lbl_801FE7F0.unk0, 8);
    lbl_8026BD14 = 0;
}
