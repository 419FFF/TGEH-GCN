#include "common.h"

typedef struct {
    char name[0x80];
    int unk80, unk84, unk88, unk8C;
    int unk90, unk94;
    char pad98[0xA8 - 0x98];
    int unkA8, unkAC, unkB0, unkB4;
    int unkB8, unkBC;
    int unkC0;
    char padC4[0xD4 - 0xC4];
    int unkD4, unkD8, unkDC;
    int unkE0, unkE4, unkE8, unkEC, unkF0;
} Desc_8C8F0;
typedef struct { char pad[0x144]; int unk144; } Obj_8C8F0;
typedef struct { Obj_8C8F0 *unk0; int unk4; int unk8; int unkC; } Entry_8C8F0;
extern Entry_8C8F0 lbl_801FE80C[];
extern const char lbl_801C47C8[];
extern const char lbl_801C47D0[];
extern int lbl_8026BEE8;
extern int lbl_8026A5F8;
extern void *fn_80133F68(void *, int, int);
extern Obj_8C8F0 *fn_801758E4(const char *, Desc_8C8F0 *);
extern int fn_8015D71C(const char *, int, Obj_8C8F0 *, int);
extern void fn_801762B8(Obj_8C8F0 *, int);
extern void fn_8015D95C(int);
extern void fn_8016F350(int, Obj_8C8F0 *, int);

void fn_8008C8F0(void) {
    unsigned int i;

    for (i = 0; i < 5; i++) {
        Desc_8C8F0 d;

        fn_80133F68(&d, 0, sizeof(d));
        d.unkB8 = 1;
        d.unkBC = 1;
        d.unk90 = 2;
        d.unk94 = 2;
        d.unk80 = 0;
        d.unk84 = 0;
        d.unk88 = 0;
        d.unk8C = 0;
        d.unkA8 = 3;
        d.unkAC = 3;
        d.unkB0 = 3;
        d.unkB4 = 3;
        d.unkC0 = 0;
        d.unkD8 = 0;
        d.unkD4 = 0;
        d.unkDC = 0;
        d.unkF0 = 10;
        d.unkE4 = 30;
        strcpy(d.name, "sprites/star3.tga");
        d.unkEC = 0x58;
        lbl_801FE80C[i].unk0 = fn_801758E4(lbl_801C47C8, &d);
        lbl_801FE80C[i].unk4 = fn_8015D71C(lbl_801C47D0, 30, lbl_801FE80C[i].unk0, lbl_801FE80C[i].unk0->unk144);
        fn_801762B8(lbl_801FE80C[i].unk0, lbl_801FE80C[i].unk4);
        fn_8015D95C(lbl_801FE80C[i].unk4);
        lbl_801FE80C[i].unk8 = 1;
        lbl_801FE80C[i].unkC = 0;
        fn_8016F350(lbl_8026BEE8, lbl_801FE80C[i].unk0, 8);
    }
    lbl_8026A5F8 = 1;
}