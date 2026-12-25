#include "common.h"

typedef struct {
    char texture[0x90];
    int unk90, unk94;
    char pad98[0xA8 - 0x98];
    int unkA8;
    char padAC[0xB8 - 0xAC];
    int unkB8, unkBC;
    char padC0[0xD8 - 0xC0];
    int unkD8, unkDC;
    int unkE0, unkE4, unkE8, unkEC, unkF0;
} Desc8EB1C;
typedef struct {
    char pad0[0x144];
    int unk144;
} Obj8EB1C;
typedef struct {
    Obj8EB1C *obj;
    int sprite;
    int unk8;
    int unkC;
} Entry8EB1C;
extern Entry8EB1C lbl_80200714[];
extern int lbl_8026BEE8;
extern int lbl_8026A604;
extern void *fn_80133F68(void *, int, int);
extern Obj8EB1C *fn_801758E4(const char *, Desc8EB1C *);
extern int fn_8015D71C(const char *, int, Obj8EB1C *, int);
extern void fn_801762B8(Obj8EB1C *, int);
extern void fn_8015D95C(int);
extern void fn_8016F350(int, Obj8EB1C *, int);

void fn_8008EB1C(void) {
    Desc8EB1C d;
    unsigned int i;

    fn_80133F68(&d, 0, sizeof(d));
    d.unkB8 = 4;
    d.unkBC = 5;
    d.unk94 = d.unk90 = 2;
    d.unkA8 = 3;
    d.unkDC = d.unkD8 = 0;
    d.unkF0 = 10;
    d.unkE4 = 0x14;
    strcpy(d.texture, "sprites/Smoke_4.tga");
    d.unkEC = 0x58;
    for (i = 0; i < 3; i++) {
        lbl_80200714[i].obj = fn_801758E4("__JumpMist", &d);
        lbl_80200714[i].sprite = fn_8015D71C("JumpMist", 0x14, lbl_80200714[i].obj, lbl_80200714[i].obj->unk144);
        fn_801762B8(lbl_80200714[i].obj, lbl_80200714[i].sprite);
        fn_8015D95C(lbl_80200714[i].sprite);
        lbl_80200714[i].unk8 = 0;
        lbl_80200714[i].unkC = 0;
        fn_8016F350(lbl_8026BEE8, lbl_80200714[i].obj, 8);
    }
    lbl_8026A604 = 0;
}
