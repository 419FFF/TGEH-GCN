#include "common.h"

typedef struct { char pad0[0x2C]; void *node; } HagObj;
typedef struct { float m[3][4]; float t[4]; } HagMtx;
typedef struct { float x, y, z, w; } HagVec4;
typedef struct { float x, y, z; } HagVec;
typedef struct {
    int unk0;
    int unk4;
    HagObj *cups[7];
    HagObj *pea;
    HagObj *haggleCups[7];
    HagMtx cupMtx[7];
    HagMtx peaMtx;
    int count;
    int unk248;
    int unk24C;
    char pad250[0x298 - 0x250];
    HagMtx firstMtx;
    HagMtx lastMtx;
    char pad318[0x3A4 - 0x318];
    float unk3A4;
    HagVec4 dir;
    char pad3B8[0x3E0 - 0x3B8];
    float unk3E0;
    float unk3E4;
    int unk3E8;
    int unk3EC;
    int unk3F0;
    int level;
    int haggler;
} HagWork;
extern HagWork lbl_80218A30;
extern void *lbl_8026BF2C;
extern int lbl_8026A978;
extern int lbl_801E1E0C[];
extern int lbl_801E1E18[];
extern int lbl_801E1E24[];
extern float lbl_801E1E30[];
extern int lbl_801E1E3C[];
extern float lbl_801E1E48[];
extern float lbl_801E1E54[];
extern float lbl_801E1E60[];
extern HagMtx lbl_801F1DD4;
extern void *fn_800AE1D0(void *, const char *, int);
extern void fn_8005B068(int);
extern int fn_80132F1C(char *, const char *, ...);
extern HagObj *fn_800ADFD8(const char *);
extern void fn_8016FFF0(void *, HagMtx *);
extern void fn_80186980(HagMtx *);
extern void fn_800041A4(HagMtx *, HagMtx *, HagVec *);
extern void *fn_80170440(void *, int);
extern void *fn_80170404(void *, const char *, int);
extern void fn_80186174(HagVec4 *);
extern void fn_800CC0EC(int);
extern void fn_800CC10C(int);

void fn_800E2628(int haggler)
{
    char name[64];
    HagMtx cam;
    HagMtx view;
    int done1, done2, done3;
    int first;
    float angle;
    int i;

    lbl_80218A30.haggler = haggler;
    done1 = *(float *)fn_800AE1D0(lbl_8026BF2C, "Haggler1Done", 0);
    done2 = *(float *)fn_800AE1D0(lbl_8026BF2C, "Haggler2Done", 0);
    done3 = *(float *)fn_800AE1D0(lbl_8026BF2C, "Haggler3Done", 0);
    lbl_80218A30.level = done1 + done2 + done3;
    if (lbl_8026A978 != -1)
        lbl_80218A30.level = lbl_8026A978;
    lbl_80218A30.count = lbl_801E1E0C[lbl_80218A30.level];
    lbl_80218A30.unk248 = lbl_801E1E24[lbl_80218A30.level];
    lbl_80218A30.unk3A4 = lbl_801E1E30[lbl_80218A30.level];
    lbl_80218A30.unk3E8 = lbl_801E1E3C[lbl_80218A30.level];
    lbl_80218A30.unk3E4 = lbl_801E1E48[lbl_80218A30.level];
    lbl_80218A30.unk3E0 = lbl_801E1E54[lbl_80218A30.level];
    first = lbl_801E1E18[lbl_80218A30.level];
    angle = lbl_801E1E60[lbl_80218A30.haggler - 1];
    lbl_80218A30.unk24C = lbl_80218A30.unk248;
    fn_8005B068(0xE);

    fn_80132F1C(name, "CameraFocusHaggler%d", lbl_80218A30.haggler);
    fn_8016FFF0(fn_800ADFD8(name)->node, &cam);
    fn_80186980(&view);
    view.t[0] = cam.t[0];
    view.t[1] = cam.t[1];
    view.t[2] = cam.t[2];
    {
        HagVec polar = { 300.0f, 1.13446403f, angle / 57.295776f };

        fn_800041A4(&view, &lbl_801F1DD4, &polar);
    }
    lbl_80218A30.unk3EC = 0;

    for (i = 0; i < 7; i++) {
        fn_80132F1C(name, "Hag%dCup0%d", lbl_80218A30.haggler, i + 1);
        lbl_80218A30.haggleCups[i] = fn_800ADFD8(name);
        fn_80170440(lbl_80218A30.haggleCups[i]->node, 0);
        fn_80170440(fn_80170404(lbl_80218A30.haggleCups[i]->node, "HaggleCupOff", 0), 1);
        fn_80170440(fn_80170404(lbl_80218A30.haggleCups[i]->node, "HaggleCupOn", 0), 0);
        fn_8016FFF0(lbl_80218A30.haggleCups[i]->node, &lbl_80218A30.cupMtx[i]);
    }

    for (i = 0; i < lbl_80218A30.count; i++) {
        int base = first + 1;

        fn_80132F1C(name, "Hag%dCup0%d", lbl_80218A30.haggler, i + base);
        lbl_80218A30.cups[i] = fn_800ADFD8(name);
        fn_80170440(lbl_80218A30.cups[i]->node, 1);
    }

    fn_80132F1C(name, "Hag%dPea", lbl_80218A30.haggler);
    lbl_80218A30.pea = fn_800ADFD8(name);
    fn_8016FFF0(lbl_80218A30.pea->node, &lbl_80218A30.peaMtx);
    lbl_80218A30.unk0 = 0;
    fn_8016FFF0(lbl_80218A30.cups[0]->node, &lbl_80218A30.firstMtx);
    fn_8016FFF0(lbl_80218A30.cups[lbl_80218A30.count - 1]->node, &lbl_80218A30.lastMtx);
    lbl_80218A30.dir.x = lbl_80218A30.firstMtx.t[0] - lbl_80218A30.lastMtx.t[0];
    lbl_80218A30.dir.y = lbl_80218A30.firstMtx.t[1] - lbl_80218A30.lastMtx.t[1];
    lbl_80218A30.dir.z = lbl_80218A30.firstMtx.t[2] - lbl_80218A30.lastMtx.t[2];
    lbl_80218A30.dir.w = 1.0f;
    fn_80186174(&lbl_80218A30.dir);
    fn_800CC0EC(1);
    fn_800CC10C(0);
}
