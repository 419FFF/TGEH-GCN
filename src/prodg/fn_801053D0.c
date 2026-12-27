#include "common.h"

typedef struct {
    int *unk0;
} Unk_1053D0;
typedef struct {
    char unk0[0x2C];
    Unk_1053D0 *unk2C;
} Model_1053D0;
typedef struct {
    char unk0[0x2C];
    Model_1053D0 *model;
} Obj_1053D0;
typedef struct {
    Obj_1053D0 *obj;
    s32 state;
    f32 timer;
    f32 mtx[16];
    f32 unk4C;
    f32 unk50;
    f32 height;
} Target_1053D0;
typedef struct {
    s32 state;
    Obj_1053D0 *obj;
    s32 unk8;
    s32 tex;
    s32 unk10;
    s32 unk14;
} Slot_1053D0;
typedef struct {
    s32 unk0;
    Obj_1053D0 *unk4;
    f32 unk8;
    s32 unkC;
    s32 unk10;
    Target_1053D0 targets[15];
    Obj_1053D0 *unk53C;
    s32 unk540;
    f32 unk544;
    f32 unk548[16];
    f32 unk588;
    f32 unk58C;
    char unk590[8];
    Obj_1053D0 *unk598;
    f32 unk59C[16];
    s32 unk5DC;
    char unk5E0[0x14];
    Slot_1053D0 slots[30];
    char unk8C4[0xC];
    s32 unk8D0;
    f32 unk8D4;
    s32 unk8D8;
} Game_1053D0;
extern Game_1053D0 lbl_80224D50;
extern const char lbl_801CEAE0[];
extern const char lbl_801CEAEC[];
extern const char lbl_801CEAFC[];
extern const char lbl_801CEB0C[];
extern const char lbl_801CEB20[];
extern const char lbl_801CEB40[];
extern const char lbl_801CEB48[];
extern const char lbl_801CEB58[];
extern const char lbl_801CEB60[];
extern const char lbl_801CEB64[];
extern const char lbl_801CEB74[];
extern const char lbl_801CEB88[];
extern const char lbl_801CEB9C[];
extern const f32 lbl_801CEBA4[];
extern const f32 lbl_801CEBA8[];
extern s32 lbl_8022562C[];
extern Model_1053D0 *lbl_8026C218;
extern void fn_8005B068(s32);
extern void fn_800680EC(const char *);
extern Obj_1053D0 *fn_800ADFD8(const char *);
extern Obj_1053D0 *fn_800AE5E0(const char *);
extern void fn_800AED80(Obj_1053D0 *);
extern void fn_800AEEA8(Obj_1053D0 *);
extern void fn_800B282C(s32);
extern s32 fn_800B2E24(Obj_1053D0 *, const char *);
extern void fn_8010764C(void);
extern s32 fn_80129684(char *);
extern int fn_80132F1C(char *, const char *, ...);
extern void fn_8016EFA4(int *, Model_1053D0 *);
extern void fn_8016F350(int *, Model_1053D0 *, s32);
extern void fn_8016FB30(Model_1053D0 *, f32 *, s32);
extern void fn_8016FFF0(Model_1053D0 *, f32 *);
extern void fn_80170440(Model_1053D0 *, s32);
extern void fn_80183C18(const char *);

void fn_801053D0(void)
{
    char buf[256];
    f32 mtx[16];
    char name[256];
    s32 i;

    lbl_80224D50.unk4 = fn_800ADFD8(lbl_801CEB40);
    fn_80183C18(lbl_801CEB48);
    lbl_80224D50.unkC = fn_800B2E24(lbl_80224D50.unk4, lbl_801CEB58);
    fn_80183C18(lbl_801CEB60);
    for (i = 0; i < 15; i++) {
        Obj_1053D0 *obj;

        fn_80132F1C(buf, lbl_801CEAE0, i + 1);
        lbl_80224D50.targets[i].obj = fn_800AE5E0(buf);
        lbl_80224D50.targets[i].state = 1;
        lbl_80224D50.targets[i].timer = lbl_801CEBA4[0];
        lbl_80224D50.targets[i].unk4C = lbl_801CEBA4[0];
        lbl_80224D50.targets[i].unk50 = lbl_801CEBA4[0];
        fn_8016FB30(lbl_80224D50.targets[i].obj->model, lbl_80224D50.targets[i].mtx, 0);
        fn_80132F1C(buf, lbl_801CEAEC, i + 1);
        obj = fn_800AE5E0(buf);
        fn_8016FFF0(obj->model, mtx);
        lbl_80224D50.targets[i].height = lbl_80224D50.targets[i].mtx[13] - mtx[13];
        fn_800AEEA8(obj);
        fn_80170440(obj->model, 0);
    }
    lbl_80224D50.unk53C = fn_800AE5E0(lbl_801CEAFC);
    lbl_80224D50.unk540 = 4;
    lbl_80224D50.unk544 = lbl_801CEBA4[0];
    lbl_80224D50.unk58C = lbl_801CEBA8[0];
    lbl_80224D50.unk588 = lbl_801CEBA4[0];
    fn_8016FFF0(fn_800AE5E0(lbl_801CEB0C)->model, mtx);
    lbl_80224D50.unk598 = fn_800ADFD8(lbl_801CEB20);
    fn_8016FB30(lbl_80224D50.unk598->model, lbl_80224D50.unk59C, 0);
    lbl_80224D50.unk8 = lbl_801CEBA4[0];
    lbl_80224D50.unk0 = 0;
    lbl_80224D50.unk5DC = 0;
    lbl_80224D50.unk8D4 = lbl_801CEBA4[0];
    lbl_80224D50.unk10 = 0;
    lbl_80224D50.unk8D0 = 0;
    lbl_80224D50.unk8D8 = 0;
    for (i = 0; i != 30; i++) {
        fn_80132F1C(name, lbl_801CEB64, i + 1);
        lbl_80224D50.slots[i].obj = fn_800AE5E0(name);
        lbl_80224D50.slots[i].state = 0;
        fn_80170440(lbl_80224D50.slots[i].obj->model, 0);
        fn_80132F1C(name, lbl_801CEB74, i + 1);
        lbl_80224D50.slots[i].tex = fn_80129684(name);
    }
    if (lbl_8026C218->unk2C->unk0 != 0) {
        fn_8016EFA4(lbl_8026C218->unk2C->unk0, lbl_8026C218);
    }
    fn_8016F350(fn_800ADFD8(lbl_801CEB40)->model->unk2C->unk0, lbl_8026C218, 8);
    fn_8005B068(0x14);
    fn_8010764C();
    lbl_8022562C[0] = 0;
    fn_800AED80(fn_800ADFD8(lbl_801CEB88));
    fn_800680EC(lbl_801CEB9C);
    fn_800B282C(1);
}
