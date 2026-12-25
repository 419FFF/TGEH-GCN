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
} Desc_81308;
typedef struct { char pad[0x144]; int unk144; } Obj_81308;
typedef struct { Obj_81308 *unk0; int unk4; int unk8; int unkC; int unk10; int unk14; } Entry_81308;
extern Entry_81308 lbl_801FD450[];
extern const char lbl_801C3DB8[];
extern const char lbl_801C3DC4[];
extern int lbl_8026BEE8;
extern void *fn_80133F68(void *, int, int);
extern Obj_81308 *fn_801758E4(const char *, Desc_81308 *);
extern int fn_8015D71C(const char *, int, Obj_81308 *, int);
extern void fn_801762B8(Obj_81308 *, int);
extern void fn_8015D95C(int);
extern void fn_8016F350(int, Obj_81308 *, int);

void fn_80081308(void) {
    unsigned int i;

    for (i = 0; i < 2; i++) {
        Desc_81308 d;

        fn_80133F68(&d, 0, sizeof(d));
        d.unkB8 = 4;
        d.unkBC = 5;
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
        d.unkE4 = 100;
        strcpy(d.name, "sprites/dust_puff.tga");
        d.unkEC = 0x58;
        lbl_801FD450[i].unk0 = fn_801758E4(lbl_801C3DB8, &d);
        lbl_801FD450[i].unk4 = fn_8015D71C(lbl_801C3DC4, 0x50, lbl_801FD450[i].unk0, lbl_801FD450[i].unk0->unk144);
        fn_801762B8(lbl_801FD450[i].unk0, lbl_801FD450[i].unk4);
        fn_8015D95C(lbl_801FD450[i].unk4);
        lbl_801FD450[i].unk10 = 0;
        fn_8016F350(lbl_8026BEE8, lbl_801FD450[i].unk0, 8);
    }
}