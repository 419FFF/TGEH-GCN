#include "common.h"

typedef struct { int unk0; } Deep109178;
typedef struct { char unk0[0x2c]; Deep109178 *unk2C; } Res109178;
typedef struct { char unk0[0x2c]; Res109178 *unk2C; } Obj109178;
typedef struct {
    int unk0;
    int unk4;
    int unk8[0x99];
    int unk26C;
    int unk270;
    int unk274;
    Obj109178 *unk278;
    Obj109178 *unk27C;
    char unk280[0x5c];
    float unk2DC;
    float *unk2E0;
    char unk2E4[0x2dc];
    float mtx[4][4];
    float unk600;
    int unk604;
} Work109178;
extern Work109178 lbl_8022569C;
extern int lbl_8026BF2C;
extern Obj109178 *lbl_8026C468;
extern char lbl_801CF070[];
extern char lbl_801CF078[];
extern char lbl_801CF08C[];
extern char lbl_801CF09C[];
extern char lbl_801CF0A8[];
extern char lbl_801CF0B0[];
extern char lbl_801CF0BC[];
extern char lbl_801CF0C8[];
extern void fn_8004AA00(Obj109178 *, int *);
extern void fn_80050318(Obj109178 *, int *);
extern Obj109178 *fn_800ADFD8(char *);
extern float *fn_800AE1D0(Obj109178 *, char *, int);
extern Obj109178 *fn_800AE5E0(char *);
extern int fn_800AE600(int, char *);
extern void fn_800AEEA8(Obj109178 *);
extern int fn_8012D32C(char *);
extern void *fn_80133F68(void *, int, int);
extern void fn_8016FFF0(Res109178 *, float (*)[4]);

void fn_80109178(void)
{
    Obj109178 *obj = fn_800ADFD8(lbl_801CF070);
    Work109178 *w = &lbl_8022569C;

    fn_80133F68(w, 0, sizeof(Work109178));
    w->unk4 = fn_8012D32C(lbl_801CF078);
    w->unk26C = fn_800AE600(lbl_8026BF2C, lbl_801CF08C) + 4;
    lbl_8022569C.unk0 = 0;
    fn_8004AA00(obj, w->unk8);
    w->unk8[0] = 0;
    fn_80050318(obj, w->unk8);
    w->unk278 = fn_800AE5E0(lbl_801CF09C);
    w->unk27C = fn_800AE5E0(lbl_801CF0A8);
    w->unk274 = 0;
    lbl_8026C468 = fn_800AE5E0(lbl_801CF0B0);
    fn_800AEEA8(w->unk278);
    fn_800AEEA8(w->unk27C);
    fn_8016FFF0(obj->unk2C, w->mtx);
    w->unk600 = 0.0f;
    w->unk2DC = *fn_800AE1D0(w->unk278, lbl_801CF0BC, 0);
    w->unk2E0 = fn_800AE1D0(w->unk278, lbl_801CF0C8, 0);
    w->unk604 = obj->unk2C->unk2C->unk0;
}
