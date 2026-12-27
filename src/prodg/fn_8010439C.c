#include "common.h"

extern char lbl_801CE74C[], lbl_801CE760[], lbl_801CE780[], lbl_801CE7A0[], lbl_801CE7C0[], lbl_801CE7E0[], lbl_801CE7F8[], lbl_801CE804[], lbl_801CE810[], lbl_801CE500[], lbl_801CE814[], lbl_801CE820[], lbl_801CE82C[], lbl_801CE834[], lbl_801CE83C[], lbl_801CE844[], lbl_801CE860[], lbl_801CE87C[], lbl_801CE898[], lbl_801CE8B4[], lbl_801CE8D0[];
extern void *fn_800AE5E0(char *);
extern void fn_80183C18(char *);
extern int fn_800B2E24(void *, char *);
extern int fn_80158AF4(int, char *);
extern int fn_80170404(int, char *, int);
extern void fn_80170440(int, int);
extern unsigned int fn_80185B68(void);
extern int fn_800AE1D0(void *, char *, int);

void fn_8010439C(int a, char *p)
{
    typedef struct { char pad0[0x2c]; int unk2C; char pad30[0x68]; int unk98; } Res;
    typedef struct { int handle; int unk4; int flag; int animA; int animB; } Part;
    typedef struct { Res *res; char pad4[0x20]; Part part[3]; char pad60[0x14]; } Slot;
    typedef struct {
        char pad0[0x2f0]; Slot slot[19];
        char padB8C[0xba8 - 0x2f0 - 19 * 0x74];
        Res *unkBA8; char padBAC[0x14]; void *unkBC0; void *unkBC4; void *unkBC8; void *unkBCC; int unkBD0;
        char padBD4[0x110]; int unkCE4; int unkCE8; int unkCEC; int unkCF0; int unkCF4;
        char padCF8[0x1c8]; int unkEC0; int unkEC4; int unkEC8; int unkECC; int unkED0;
    } Obj;
    Obj *o = (Obj *)p;
    int i, k;

    o->unkBA8 = fn_800AE5E0(lbl_801CE74C);
    o->unkBC0 = fn_800AE5E0(lbl_801CE760);
    o->unkBC4 = fn_800AE5E0(lbl_801CE780);
    o->unkBC8 = fn_800AE5E0(lbl_801CE7A0);
    o->unkBCC = fn_800AE5E0(lbl_801CE7C0);
    o->unkBD0 = 1;
    fn_80183C18(lbl_801CE7E0);
    o->unkCE4 = fn_800B2E24(o->unkBA8, lbl_801CE7F8);
    o->unkCE8 = fn_800B2E24(o->unkBA8, lbl_801CE804);
    fn_80183C18(lbl_801CE810);
    o->unkEC0 = fn_80158AF4(o->unkBA8->unk98, lbl_801CE500);
    o->unkEC4 = fn_80170404(o->unkBA8->unk2C, lbl_801CE814, 0);
    o->unkEC8 = fn_80170404(o->unkBA8->unk2C, lbl_801CE820, 0);
    fn_80170440(o->unkEC4, 1);
    fn_80170440(o->unkEC8, 0);
    fn_80170440(o->unkBA8->unk2C, 0);
    o->unkCEC = 0;
    o->unkCF4 = 0;
    o->unkED0 = 0;
    for (i = 0; i != 19; i++) {
        o->slot[i].part[0].handle = fn_80170404(o->slot[i].res->unk2C, lbl_801CE82C, 0x18);
        o->slot[i].part[1].handle = fn_80170404(o->slot[i].res->unk2C, lbl_801CE834, 0x18);
        o->slot[i].part[2].handle = fn_80170404(o->slot[i].res->unk2C, lbl_801CE83C, 0x18);
        for (k = 0; k != 3; k++) {
            o->slot[i].part[k].flag = 0;
            if (o->slot[i].part[k].handle != 0 && (fn_80185B68() & 1))
                o->slot[i].part[k].flag = 1;
            o->slot[i].part[k].flag = 1;
        }
        o->slot[i].part[0].animA = fn_800AE1D0(o->slot[i].res, lbl_801CE844, 0);
        o->slot[i].part[0].animB = fn_800AE1D0(o->slot[i].res, lbl_801CE860, 0);
        o->slot[i].part[1].animA = fn_800AE1D0(o->slot[i].res, lbl_801CE87C, 0);
        o->slot[i].part[1].animB = fn_800AE1D0(o->slot[i].res, lbl_801CE898, 0);
        o->slot[i].part[2].animA = fn_800AE1D0(o->slot[i].res, lbl_801CE8B4, 0);
        o->slot[i].part[2].animB = fn_800AE1D0(o->slot[i].res, lbl_801CE8D0, 0);
    }
}
