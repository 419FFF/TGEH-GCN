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
} Desc9E130;
typedef struct {
    char pad0[0x144];
    int unk144;
} Obj9E130;
typedef struct {
    Obj9E130 *obj;
    int sprite;
    int unk8;
    int unkC;
    int unk10;
} Entry9E130;
extern Entry9E130 lbl_8020674C[];
extern int lbl_8026BEE8;
extern int lbl_8026BDC4;
extern int lbl_8026BDC0;
extern void *fn_80133F68(void *, int, int);
extern Obj9E130 *fn_801758E4(const char *, Desc9E130 *);
extern int fn_8015D71C(const char *, int, Obj9E130 *, int);
extern void fn_801762B8(Obj9E130 *, int);
extern void fn_8015D95C(int);
extern void fn_8016F350(int, Obj9E130 *, int);

void fn_8009E130(void) {
    Desc9E130 d;
    int i;

    fn_80133F68(&d, 0, sizeof(d));
    d.unkB8 = 4;
    d.unkBC = 5;
    d.unk94 = d.unk90 = 2;
    d.unkA8 = 3;
    d.unkDC = d.unkD8 = 0;
    d.unkF0 = 10;
    d.unkE4 = 8;
    strcpy(d.texture, "sprites/BigZ.tga");
    d.unkEC = 0x58;
    for (i = 0; i < 5; i++) {
        lbl_8020674C[i].obj = fn_801758E4("__SleepyZs", &d);
        lbl_8020674C[i].sprite = fn_8015D71C("SleepyZs", 8, lbl_8020674C[i].obj, lbl_8020674C[i].obj->unk144);
        fn_801762B8(lbl_8020674C[i].obj, lbl_8020674C[i].sprite);
        fn_8015D95C(lbl_8020674C[i].sprite);
        fn_8016F350(lbl_8026BEE8, lbl_8020674C[i].obj, 8);
        lbl_8020674C[i].unkC = 0;
        lbl_8020674C[i].unk10 = 0;
    }
    lbl_8026BDC4 = 0;
    lbl_8026BDC0 = 0;
}
