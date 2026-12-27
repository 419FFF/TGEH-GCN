#include "common.h"

typedef struct { f32 x, y, z; } Vec_EDCFC;
typedef struct { f32 m[4][4]; } Mtx_EDCFC;
typedef struct { char pad0[0x2c]; int model; } Obj_EDCFC;
typedef struct { int joint; f32 pos[5]; } Peg_EDCFC;
typedef struct { int model; Obj_EDCFC *obj; char pad8[0xEC]; } Horse_EDCFC;
typedef struct { int joint; char pad4[0x3C]; } Shoe_EDCFC;
typedef struct {
    int unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
    int roomJoint;
    Obj_EDCFC *room;
    char unk18[0x40];
    int magnetJoint;
    int unk5C;
    Mtx_EDCFC unk60;
    char unkA0[0x40];
    Vec_EDCFC unkE0;
    int unkEC;
    char unkF0[0x18];
    u8 unk108;
    char pad109[7];
    int unk110;
    f32 unk114;
    f32 unk118;
    int unk11C;
    f32 unk120;
    f32 unk124;
    f32 unk128;
    f32 unk12C;
    f32 unk130;
    f32 unk134;
    int unk138;
    char unk13C[0x40];
    char unk17C[0x40];
    int unk1BC;
    char unk1C0[0x40];
    char unk200[0x40];
    Peg_EDCFC pegs[16];
    Horse_EDCFC horses[3];
    Shoe_EDCFC shoes[16];
    int unkA9C;
    int unkAA0;
    int unkAA4;
    f32 unkAA8;
    f32 unkAAC;
    f32 unkAB0;
    f32 unkAB4;
    f32 unkAB8;
    f32 unkABC;
    f32 unkAC0;
    Obj_EDCFC *unkAC4;
    char unkAC8[0x54];
    int unkB1C;
    void *unkB20;
} Game_EDCFC;
typedef struct {
    int type;
    f32 x4;
    f32 x8;
    f32 xC;
    int x10;
    int x14;
    f32 x18;
    f32 x1C;
    f32 x20;
} Light_EDCFC;

extern Game_EDCFC lbl_8021CAB4;
extern char lbl_8021D5F0[];
extern Vec_EDCFC lbl_8021D620;
extern Vec_EDCFC lbl_8021D674;
extern int lbl_8021D680[];
extern struct { char pad[0x1066]; u16 flags; } lbl_80213140;
extern f32 lbl_8026A9DC;
extern f32 lbl_8026A9E0;
extern int lbl_8026B96C;
extern f32 lbl_8026BE94;
extern void *lbl_8026BE9C;
extern void *lbl_8026CBA4;
extern const char lbl_801CC550[], lbl_801CC55C[], lbl_801CC570[], lbl_801CC578[], lbl_801CC588[];
extern const char lbl_801CC594[], lbl_801CC5A8[], lbl_801CC5BC[], lbl_801CC5D0[], lbl_801CC5E4[];
extern const char lbl_801CC5F4[], lbl_801CC604[], lbl_801CC60C[], lbl_801CC614[], lbl_801CC62C[];
extern const char lbl_801CC638[], lbl_801CC650[], lbl_801CC668[], lbl_801CC67C[], lbl_801CC690[];
extern const char lbl_801CC6A4[], lbl_801CC6B4[], lbl_801CC6BC[], lbl_801CC6C8[], lbl_801CC6D4[];

extern Obj_EDCFC *fn_800ADFD8(const char *);
extern Obj_EDCFC *fn_800AE5E0(const char *);
extern f32 *fn_800AE1D0(Obj_EDCFC *, const char *, int);
extern void fn_800AED80(Obj_EDCFC *);
extern void fn_800AF234(Obj_EDCFC *);
extern void fn_800AF360(Obj_EDCFC *);
extern void fn_800AF430(Obj_EDCFC *);
extern void fn_800EFF04(void);
extern int fn_80170404(int, const char *, int);
extern void fn_8016FFF0(int, void *);
extern void fn_800F0BAC(int, void *);
extern void fn_80186980(void *);
extern void fn_8016FD48(int, void *);
extern void fn_80170440(int, int);
extern void fn_800F04E8(Obj_EDCFC *, int, int);
extern void fn_801878C8(void *, f32, f32, f32);
extern void fn_800EF2E8(void *);
extern void fn_800F0A98(void *, int);
extern void fn_8016FEC0(int);
extern int fn_80132F1C(char *, const char *, ...);
extern void fn_80187170(void *, int, void *);
extern void fn_800F0190(int);
extern void fn_800B76DC(int);
extern void fn_800B739C(void);
extern void fn_80185E90(void *);
extern void fn_80023300(void *, int);
extern void fn_800AC0D0(int, int);
extern void *fn_80133F68(void *, int, int);
extern int fn_80168264(const char *, void *);
extern void fn_801687F0(int, int);
extern void fn_8016FB30(int, void *, int);
extern void fn_800F0434(void);
extern int fn_80129604(Obj_EDCFC *, const char *);
extern void fn_801295E8(int, f32);
extern void fn_80128CEC(int, int);
extern void fn_8012AE28(void);
extern void fn_8012AE88(void);
extern void fn_800EF370(void);
extern void fn_800680EC(const char *);
extern void fn_800CC6B8(int);

static inline void CopyVec_EDCFC(Vec_EDCFC *d, const Vec_EDCFC *s)
{
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

void fn_800EDCFC(void)
{
    char name[256];
    Mtx_EDCFC mtx;
    Mtx_EDCFC spawn;
    Light_EDCFC light;
    Mtx_EDCFC lightMtx;
    Obj_EDCFC *magnet;
    int anim;
    int anim2;
    int joint;
    int i;

    fn_800AED80(fn_800ADFD8(lbl_801CC550));
    fn_800AF234(fn_800ADFD8(lbl_801CC550));
    fn_800AF360(fn_800ADFD8(lbl_801CC550));
    fn_800AF430(fn_800ADFD8(lbl_801CC550));
    fn_800EFF04();

    lbl_8021CAB4.room = fn_800ADFD8(lbl_801CC550);
    lbl_8021CAB4.roomJoint = fn_80170404(lbl_8021CAB4.room->model, lbl_801CC550, 0x18);
    fn_8016FFF0(lbl_8021CAB4.roomJoint, &spawn);
    fn_800F0BAC(lbl_8021CAB4.roomJoint, lbl_8021CAB4.unk18);

    magnet = fn_800AE5E0(lbl_801CC55C);
    lbl_8021CAB4.magnetJoint = fn_80170404(magnet->model, lbl_801CC570, 0x18);
    lbl_8021CAB4.unk138 = fn_80170404(magnet->model, lbl_801CC578, 0x18);
    lbl_8021CAB4.unk5C = fn_80170404(magnet->model, lbl_801CC588, 0x18);
    fn_80186980(&mtx);
    fn_8016FD48(lbl_8021CAB4.magnetJoint, &mtx);
    fn_8016FD48(lbl_8021CAB4.unk138, &mtx);
    fn_8016FD48(lbl_8021CAB4.unk5C, &mtx);
    fn_800F0BAC(lbl_8021CAB4.magnetJoint, &lbl_8021CAB4.unk60);
    CopyVec_EDCFC(&lbl_8021CAB4.unkE0, (Vec_EDCFC *)lbl_8021CAB4.unk60.m[3]);
    fn_800F0BAC(lbl_8021CAB4.unk138, lbl_8021CAB4.unk13C);

    lbl_8021CAB4.unk110 = 0;
    lbl_8021CAB4.unk114 = *fn_800AE1D0(magnet, lbl_801CC594, 0);
    lbl_8021CAB4.unk118 = *fn_800AE1D0(magnet, lbl_801CC5A8, 0);
    lbl_8021CAB4.unk11C = 0;
    lbl_8021CAB4.unk120 = *fn_800AE1D0(magnet, lbl_801CC5BC, 0);
    lbl_8021CAB4.unk124 = *fn_800AE1D0(magnet, lbl_801CC5D0, 0);
    lbl_8021CAB4.unkC = 0.0f;
    lbl_8021CAB4.unk1BC = fn_80170404(magnet->model, lbl_801CC588, 0x18);
    fn_800F0BAC(lbl_8021CAB4.unk1BC, lbl_8021CAB4.unk1C0);
    lbl_8021CAB4.unkAAC = *fn_800AE1D0(magnet, lbl_801CC5E4, 0);
    lbl_8021CAB4.unkAB0 = *fn_800AE1D0(magnet, lbl_801CC5F4, 0);
    fn_80170440(lbl_8021CAB4.unk1BC, 0);
    fn_8016FFF0(lbl_8021CAB4.magnetJoint, lbl_8021CAB4.unkA0);
    fn_8016FFF0(lbl_8021CAB4.unk138, lbl_8021CAB4.unk17C);
    fn_8016FFF0(lbl_8021CAB4.unk1BC, lbl_8021CAB4.unk200);
    lbl_8021CAB4.unkA9C = fn_80170404(lbl_8021CAB4.room->model, lbl_801CC604, 0x18);
    fn_800F0BAC(lbl_8021CAB4.room->model, lbl_8021CAB4.unk18);
    fn_800F04E8(lbl_8021CAB4.room, 6, 8);

    fn_801878C8(lbl_8021D5F0, 0.0f, -1.5707963f, 0.0f);
    fn_800EF2E8(&lbl_8021D620);
    CopyVec_EDCFC(&lbl_8021D674, &lbl_8021D620);
    fn_800F0A98(lbl_8021D5F0, *(int *)((char *)&lbl_8021D620 - 0x34));
    fn_8016FEC0(*(int *)((char *)&lbl_8021D620 - 0x38));

    for (i = 0; i < 16; i++) {
        fn_80132F1C(name, lbl_801CC60C, i + 1);
        joint = fn_80170404(lbl_8021CAB4.room->model, name, 0x18);
        lbl_8021CAB4.pegs[i].joint = joint;
        fn_8016FFF0(joint, &mtx);
        fn_80187170(lbl_8021CAB4.pegs[i].pos, joint, &mtx);
        fn_80132F1C(name, lbl_801CC614, i + 1);
        lbl_8021CAB4.shoes[i].joint = fn_80170404(fn_800AE5E0(name)->model, lbl_801CC62C, 0x18);
        fn_800F0190(lbl_8021CAB4.shoes[i].joint);
    }

    lbl_8021CAB4.unkABC = *fn_800AE1D0(lbl_8021CAB4.room, lbl_801CC638, 0);
    lbl_8021CAB4.unkAC0 = *fn_800AE1D0(lbl_8021CAB4.room, lbl_801CC650, 0);

    for (i = 0; i < 3; i++) {
        fn_80132F1C(name, lbl_801CC668, i + 1);
        lbl_8021CAB4.horses[i].obj = fn_800AE5E0(name);
        lbl_8021CAB4.horses[i].model = lbl_8021CAB4.horses[i].obj->model;
        fn_800F0190(lbl_8021CAB4.horses[i].model);
    }

    lbl_8021CAB4.unkAC4 = fn_800ADFD8(lbl_801CC67C);
    fn_8016FFF0(lbl_8021CAB4.unkAC4->model, lbl_8021CAB4.unkAC8);
    lbl_8021CAB4.unk4 = *fn_800AE1D0(lbl_8021CAB4.room, lbl_801CC690, 0);
    lbl_8021CAB4.unk8 = lbl_8026BE94;
    lbl_8021CAB4.unkAA8 = *fn_800AE1D0(lbl_8021CAB4.room, lbl_801CC6A4, 0);
    fn_800B76DC(1);
    fn_800B739C();
    lbl_8021CAB4.unk0 = 0;
    lbl_8021CAB4.unkAA0 = 0;
    lbl_8021CAB4.unk108 = 0;
    lbl_8021CAB4.unkEC = 0;
    lbl_8021CAB4.unkAB8 = 0.0f;
    lbl_8021CAB4.unkAB4 = 0.0f;
    lbl_8021CAB4.unk12C = 0.0f;
    lbl_8021CAB4.unk128 = 0.0f;
    lbl_8021CAB4.unk134 = 0.0f;
    lbl_8021CAB4.unk130 = 0.0f;
    fn_80185E90(lbl_8021CAB4.unkF0);
    fn_80023300(lbl_8026BE9C, 1);
    lbl_8026B96C = 0;
    lbl_80213140.flags |= 2;
    fn_800AC0D0(lbl_8021CAB4.roomJoint, -1);

    fn_80133F68(&light, 0, sizeof(light));
    light.type = 1;
    light.x14 = 0;
    light.x18 = 1.0f;
    light.x1C = 0.0f;
    light.x20 = 0.0f;
    light.x4 = 1.0f;
    light.x8 = 1.0f;
    light.xC = 1.0f;
    lbl_8021CAB4.unkB1C = fn_80168264(lbl_801CC6B4, &light);
    fn_801687F0(lbl_8021CAB4.unkB1C, 0x10000000);
    fn_80186980(&lightMtx);
    fn_801878C8(&lightMtx, lbl_8026A9E0, lbl_8026A9DC, 0.0f);
    fn_8016FB30(lbl_8021CAB4.unkB1C, &lightMtx, 0);
    lbl_8021CAB4.unkB20 = lbl_8026CBA4;
    lbl_8026CBA4 = fn_800F0434;

    anim = fn_80129604(lbl_8021CAB4.room, lbl_801CC6BC);
    fn_801295E8(anim, 0.0f);
    fn_80128CEC(anim, 1);
    anim2 = fn_80129604(lbl_8021CAB4.room, lbl_801CC6C8);
    fn_801295E8(anim2, 0.0f);
    fn_80128CEC(anim2, 1);
    fn_8012AE28();
    fn_8012AE88();
    lbl_8021D680[0] = 6;
    fn_800EF370();
    fn_800680EC(lbl_801CC6D4);
    fn_800CC6B8(1);
}
