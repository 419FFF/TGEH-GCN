#include "common.h"

struct Model80104F94 { u8 pad0[0x2C]; void *unk2C; };
struct Actor80104F94 {
    struct Model80104F94 *model;
    int state;
    f32 time;
    f32 mtx[4][4];
    f32 unk4C;
    f32 unk50;
    f32 height;
};
struct Actors80104F94 { struct Actor80104F94 a[15]; };
struct Game80104F94 {
    int active;
    u8 *obj;
    f32 unk8;
    u8 pad0C[8];
    struct Actor80104F94 actors[15];
    struct Model80104F94 *unk53C;
    int unk540;
    f32 unk544;
    f32 mtx548[4][4];
    f32 unk588;
    f32 unk58C;
    f32 unk590;
    f32 unk594;
    struct Model80104F94 *unk598;
    f32 mtx59C[4][4];
};
extern struct Game80104F94 lbl_80224D50;
extern struct Actors80104F94 lbl_80224D64;
extern struct Actor80104F94 lbl_8022528C;
extern char lbl_801CEAE0[];
extern char lbl_801CEAEC[];
extern char lbl_801CEAFC[];
extern char lbl_801CEB0C[];
extern char lbl_801CEB20[];
extern int fn_80132F1C(char *, const char *, ...);
extern struct Model80104F94 *fn_800AE5E0(char *);
extern struct Model80104F94 *fn_800ADFD8(char *);
extern void fn_8016FFF0(void *, f32 (*)[4]);
extern void fn_800AEEA8(struct Model80104F94 *);
extern void fn_80170440(void *, int);
extern void fn_801060FC(struct Actor80104F94 *);
void fn_80104F94(void) {
    char name[0x100];
    f32 mtx[4][4];
    int i;

    for (i = 0; i < 15; i++) {
        struct Model80104F94 *model;

        fn_80132F1C(name, lbl_801CEAE0, i + 1);
        lbl_80224D64.a[i].model = fn_800AE5E0(name);
        lbl_80224D64.a[i].state = 1;
        lbl_80224D64.a[i].time = 0.0f;
        lbl_80224D64.a[i].unk4C = 0.0f;
        lbl_80224D64.a[i].unk50 = 0.0f;
        fn_8016FFF0(lbl_80224D64.a[i].model->unk2C, lbl_80224D64.a[i].mtx);
        fn_80132F1C(name, lbl_801CEAEC, i + 1);
        model = fn_800AE5E0(name);
        fn_8016FFF0(model->unk2C, mtx);
        lbl_80224D64.a[i].height = lbl_80224D64.a[i].mtx[3][1] - mtx[3][1];
        fn_800AEEA8(model);
        fn_80170440(model->unk2C, 0);
    }
    lbl_80224D50.unk53C = fn_800AE5E0(lbl_801CEAFC);
    lbl_80224D50.unk540 = 4;
    lbl_80224D50.unk544 = 0.0f;
    lbl_80224D50.unk588 = 0.0f;
    lbl_80224D50.unk58C = -200.0f;
    fn_8016FFF0(lbl_80224D50.unk53C->unk2C, lbl_80224D50.mtx548);
    {
        struct Model80104F94 *model = fn_800AE5E0(lbl_801CEB0C);

        fn_8016FFF0(model->unk2C, mtx);
        lbl_80224D50.unk590 = lbl_80224D50.mtx548[3][1] - mtx[3][1];
        fn_80170440(model->unk2C, 0);
    }
    lbl_80224D50.unk598 = fn_800ADFD8(lbl_801CEB20);
    fn_8016FFF0(lbl_80224D50.unk598->unk2C, lbl_80224D50.mtx59C);
    for (i = 0; i < 15; i++) {
        fn_801060FC(&lbl_80224D50.actors[i]);
    }
    fn_801060FC(&lbl_8022528C);
}
