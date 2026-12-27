#include "common.h"

typedef struct {
    float x, y, z;
} Vec_800D0B14;

typedef struct {
    char pad0[0x2C];
    void *unk2C;
} Obj_800D0B14;

typedef struct {
    float m[3][4];
    Vec_800D0B14 pos;
    float w;
} Matrix_800D0B14;

typedef struct {
    char pad0[0x60];
    Vec_800D0B14 pos;
    char pad6C[0x88];
    void *sfx;
    void *effects;
    char padFC[0x30];
    Obj_800D0B14 *wheelL;
    char pad130[0x14];
    Obj_800D0B14 *wheelR;
    char pad148[0x10];
    Matrix_800D0B14 mtxL;
    Matrix_800D0B14 mtxR;
} Racer_800D0B14;

typedef struct {
    float unk0;
    char pad4[0x8C];
    void *sfx;
    void *effects;
    char pad98[0x30];
    Obj_800D0B14 *wheelL;
    char padCC[0x14];
    Obj_800D0B14 *wheelR;
    char padE4[0x10];
    Matrix_800D0B14 mtxL;
    Matrix_800D0B14 mtxR;
    char pad174[0x3C];
    int inWater;
    int hitWater;
    int inOil;
    char pad1BC[4];
    int hitOil;
    char pad1C4[0x1C];
} Slot_800D0B14;

typedef struct {
    char pad0[0x64];
    Slot_800D0B14 players[4];
    char pad7E4[4];
    Obj_800D0B14 *water[3];
    Obj_800D0B14 *oil[3];
} Global_800D0B14;

extern Global_800D0B14 lbl_8021651C;
extern void fn_8016FFF0(void *, Matrix_800D0B14 *);
extern void fn_80186980(Matrix_800D0B14 *);
extern void fn_80187790(Matrix_800D0B14 *, float);
extern void fn_80186A68(Matrix_800D0B14 *, Matrix_800D0B14 *, Matrix_800D0B14 *);
extern float fn_80185F04(Vec_800D0B14 *, Vec_800D0B14 *);
extern void *fn_80129604(void *, const char *);
extern void fn_80128CEC(void *, int);
extern void fn_8009F620(Matrix_800D0B14 *);
extern void fn_8009E998(const char *, void *, Matrix_800D0B14 *, int, int);

void fn_800D0B14(int arg0) {
    Matrix_800D0B14 target;
    Matrix_800D0B14 rot;
    Matrix_800D0B14 m1;
    Matrix_800D0B14 m2;
    Matrix_800D0B14 base;
    Vec_800D0B14 mid;
    int wasInWater;
    int wasInOil;
    int i;

    wasInWater = lbl_8021651C.players[arg0].inWater;
    wasInOil = lbl_8021651C.players[arg0].inOil;
    lbl_8021651C.players[arg0].inWater = 0;
    lbl_8021651C.players[arg0].inOil = 0;

    fn_8016FFF0(lbl_8021651C.players[arg0].wheelL->unk2C, &m1);
    fn_8016FFF0(lbl_8021651C.players[arg0].wheelR->unk2C, &m2);
    fn_8016FFF0(lbl_8021651C.players[arg0].wheelL->unk2C, &base);
    fn_80186980(&rot);
    fn_80187790(&rot, -1.5707964f);
    fn_80186A68(&lbl_8021651C.players[arg0].mtxL, &rot, &base);
    fn_8016FFF0(lbl_8021651C.players[arg0].wheelR->unk2C, &base);
    fn_80186980(&rot);
    fn_80187790(&rot, 1.5707964f);
    fn_80186A68(&lbl_8021651C.players[arg0].mtxR, &rot, &base);

    mid.x = (m1.pos.x + m2.pos.x) * 0.5f;
    mid.y = (m1.pos.y + m2.pos.y) * 0.5f;
    mid.z = (m1.pos.z + m2.pos.z) * 0.5f;

    for (i = 0; i < 3; i++) {
        if (lbl_8021651C.water[i]) {
            fn_8016FFF0(lbl_8021651C.water[i]->unk2C, &target);
            target.pos.y = lbl_8021651C.players[arg0].unk0;
            if (fn_80185F04(&target.pos, &mid) < 200.0f) {
                lbl_8021651C.players[arg0].inWater = 1;
            }
        }
        if (lbl_8021651C.oil[i]) {
            fn_8016FFF0(lbl_8021651C.oil[i]->unk2C, &target);
            target.pos.y = lbl_8021651C.players[arg0].unk0;
            if (fn_80185F04(&target.pos, &mid) < 200.0f) {
                lbl_8021651C.players[arg0].inOil = 1;
            }
        }
    }

    lbl_8021651C.players[arg0].hitWater = 0;
    lbl_8021651C.players[arg0].hitOil = 0;

    if (lbl_8021651C.players[arg0].inWater && !wasInWater) {
        fn_80128CEC(fn_80129604(lbl_8021651C.players[arg0].sfx, "SFX_HitWater"), 0);
        lbl_8021651C.players[arg0].hitWater = 1;
        fn_8009F620(&m1);
        fn_8009F620(&m2);
        fn_8009E998("ChariotWaterSpray", lbl_8021651C.players[arg0].effects, &m1, 0, 0);
        fn_8009E998("ChariotWaterSpray", lbl_8021651C.players[arg0].effects, &m2, 0, 0);
    }
    if (lbl_8021651C.players[arg0].inOil && !wasInOil) {
        fn_80128CEC(fn_80129604(lbl_8021651C.players[arg0].sfx, "SFX_HitOil"), 0);
        lbl_8021651C.players[arg0].hitOil = 1;
        fn_8009F620(&m1);
        fn_8009F620(&m2);
        fn_8009E998("ChariotMudSpray", lbl_8021651C.players[arg0].effects, &m1, 0, 0);
        fn_8009E998("ChariotMudSpray", lbl_8021651C.players[arg0].effects, &m2, 0, 0);
    }
}
