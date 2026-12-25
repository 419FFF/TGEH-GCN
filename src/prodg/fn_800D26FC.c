#include "common.h"

typedef struct { float x, y, z, w; } Vec4_D26FC;
typedef struct { float m[4][4]; } Mtx_D26FC;
typedef struct Obj_D26FC {
    char pad0[0x2C];
    struct Obj_D26FC *unk2C;
} Obj_D26FC;

typedef struct {
    float unk0;
    float unk4;
    float unk8;
    float unkC;
    float unk10;
    Vec4_D26FC unk14;
    char pad24[0x34 - 0x24];
    float unk34;
    float unk38;
    float unk3C;
    float unk40;
    char pad44[0x4C - 0x44];
    float unk4C;
    Vec4_D26FC unk50;
    char pad60[4];
    Mtx_D26FC unk64;
    char padA4[4];
    Obj_D26FC *unkA8;
    Obj_D26FC *unkAC;
    char padB0[0x18C - 0xB0];
    float unk18C;
    char pad190[0x19C - 0x190];
    int unk19C;
    char pad1A0[8];
    float unk1A8;
    char pad1AC[0x1C8 - 0x1AC];
    int unk1C8;
    int unk1CC;
    int unk1D0;
    int unk1D4;
    int unk1D8;
    int unk1DC;
} Player_D26FC;

typedef struct {
    char pad0[0x28];
    float unk28[9];
    Player_D26FC pl[4];
    char pad7CC[0x7D0 - 0x7CC];
    int unk7D0;
    int unk7D4;
    Obj_D26FC *unk7D8;
    char pad7DC[0x7E0 - 0x7DC];
    int unk7E0;
    char pad7E4[0x808 - 0x7E4];
    float unk808;
    int unk80C;
} Game_D26FC;

typedef struct {
    char pad0[0x1066];
    u16 flags;
} Sys_D26FC;

extern Sys_D26FC lbl_80213140;
extern Game_D26FC lbl_8021651C;
extern Obj_D26FC *lbl_8026C218;
extern int lbl_8026BE9C;
extern int lbl_8026C5E4;

void fn_80182430(void);
void fn_8016EFA4(Obj_D26FC *, int);
void fn_8016F350(int, Obj_D26FC *, int);
void fn_800043BC(int, int);
int fn_8011B348(Obj_D26FC *);
void *fn_8011B664(const char *);
void fn_8011A820(void *);
void fn_8011AA28(void *);
void fn_8016EE5C(void);
void fn_8015FD18(void);
void fn_8012C714(void);
Obj_D26FC *fn_800ADFD8(const char *);
void fn_800AED80(Obj_D26FC *);
void fn_800AF234(Obj_D26FC *);
void fn_8015FDCC(void);
void fn_800AF430(Obj_D26FC *);
void fn_8012C77C(void);
void fn_8016FB30(Obj_D26FC *, Mtx_D26FC *, int);
void fn_8016FEC0(Obj_D26FC *);
void fn_8006EC48(Obj_D26FC *, const char *);
void fn_8005B068(int);
void fn_80023300(int, int);
void fn_800D2040(void);
void fn_800D2E24(void);
void *fn_80129604(Obj_D26FC *, const char *);
void fn_80128CEC(void *, int);
void fn_801295E8(void *, float);
void fn_80185E90(Vec4_D26FC *);
void fn_8016FFF0(Obj_D26FC *, Mtx_D26FC *);
float fn_8018597C(float, float);
void fn_800D1E00(int);
void fn_800B31A8(int, int, int, int, float, float);
void fn_800D0330(void);
void fn_800680EC(const char *);
void fn_800CC6B8(int);

static inline void Vec4Set_D26FC(Vec4_D26FC *v, float x, float y, float z, float w)
{
    v->x = x;
    v->y = y;
    v->z = z;
    v->w = w;
}

static inline void Start_D26FC(int count)
{
    lbl_8021651C.unk7E0 = count;
    lbl_8021651C.unk7D0 = -1;
    lbl_8021651C.unk7D4 = 1;
    lbl_8021651C.unk28[8] = 0.0f;
}

void fn_800D26FC(void)
{
    int i;
    int model;
    Obj_D26FC *obj;

    lbl_80213140.flags |= 0x200;
    fn_80182430();
    model = *(int *)lbl_8021651C.unk7D8->unk2C->unk2C;
    fn_8016EFA4(lbl_8026C218, *(int *)lbl_8026C218->unk2C);
    fn_8016F350(model, lbl_8026C218, 0);
    fn_800043BC(lbl_8026BE9C, model);
    lbl_8026C5E4 = fn_8011B348(lbl_8021651C.unk7D8->unk2C);
    fn_8011A820(fn_8011B664("col"));
    fn_8016EE5C();
    fn_8016EE5C();
    fn_8016EE5C();
    fn_8015FD18();
    fn_8015FD18();
    fn_8015FD18();
    fn_8012C714();
    fn_8011AA28(fn_8011B664("CtoGuardA"));
    obj = fn_800ADFD8("hippodrome");
    fn_800AED80(obj);
    fn_800AF234(obj);
    fn_8015FDCC();
    fn_800AF430(obj);
    fn_8012C77C();

    for (i = 0; i < 4; i++) {
        fn_8016FB30(lbl_8021651C.pl[i].unkA8->unk2C, &lbl_8021651C.pl[i].unk64, 0);
        fn_8016FEC0(lbl_8021651C.pl[i].unkA8->unk2C);
    }

    fn_8006EC48(lbl_8021651C.pl[0].unkA8, "collisionbound");
    fn_8006EC48(lbl_8021651C.pl[0].unkAC, "collisionbound");
    fn_8006EC48(lbl_8021651C.pl[1].unkA8, "collisionbound");
    fn_8006EC48(lbl_8021651C.pl[2].unkA8, "collisionbound");
    fn_8006EC48(lbl_8021651C.pl[3].unkA8, "collisionbound");
    fn_8016EFA4(lbl_8026C218, *(int *)lbl_8026C218->unk2C);
    fn_8016F350((int)fn_800ADFD8("hippodrome")->unk2C, lbl_8026C218, 8);
    fn_8005B068(7);
    fn_80023300(lbl_8026BE9C, 1);
    fn_800D2040();
    fn_8016FEC0(lbl_8026C218);
    fn_800D2E24();

    for (i = 0; i < 4; i++) {
        Mtx_D26FC mtx;

        fn_80128CEC(fn_80129604(lbl_8021651C.pl[i].unkA8, "SFX_GrindWall"), 1);
        fn_801295E8(fn_80129604(lbl_8021651C.pl[i].unkA8, "SFX_GrindWall"), 0.0f);
        lbl_8021651C.pl[i].unkC = lbl_8021651C.pl[i].unk10 = 0.0f;
        fn_80185E90(&lbl_8021651C.pl[i].unk50);
        fn_8016FFF0(lbl_8021651C.pl[i].unkA8->unk2C, &mtx);
        Vec4Set_D26FC(&lbl_8021651C.pl[i].unk14, mtx.m[3][0], mtx.m[3][1], mtx.m[3][2], mtx.m[3][3]);
        lbl_8021651C.pl[i].unkC = fn_8018597C(mtx.m[2][0], mtx.m[2][2]);
        lbl_8021651C.pl[i].unk4C = lbl_8021651C.pl[i].unkC;
        lbl_8021651C.pl[i].unk38 = 0.0f;
        lbl_8021651C.pl[i].unk3C = 1.0f;
        lbl_8021651C.pl[i].unk40 = 0.0f;
        lbl_8021651C.pl[i].unk1A8 = 0.1f;
        lbl_8021651C.pl[i].unk34 = 0.0f;
        lbl_8021651C.pl[i].unk18C = 0.0f;
        lbl_8021651C.pl[i].unk1C8 = 0;
        lbl_8021651C.pl[i].unk1CC = 0;
        lbl_8021651C.pl[i].unk1D0 = 0;
        lbl_8021651C.pl[i].unk1D8 = 0;
        lbl_8021651C.pl[i].unk1D4 = 0;
        lbl_8021651C.pl[i].unk1DC = 0;
    }

    lbl_8021651C.unk808 = lbl_8021651C.pl[0].unkC;
    lbl_8021651C.unk80C = 1;

    for (i = 0; i < 4; i++) {
        lbl_8021651C.pl[i].unk0 = lbl_8021651C.pl[i].unk4 = lbl_8021651C.unk28[i] = 0.0f;
        fn_800D1E00(i);
        fn_800B31A8(lbl_8021651C.pl[i].unk19C, 2, 0, 0xFFFF, 24.0f, 0.0f);
    }

    fn_800D0330();
    lbl_8021651C.unk80C = 0;
    fn_800680EC("EP_ChariotRace");
    Start_D26FC(3);
    fn_800CC6B8(1);
}
