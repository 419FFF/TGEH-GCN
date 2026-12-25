#include "common.h"

typedef struct { float x, y, z, w; } GtVec;
typedef struct { char *name; } GtInfo;
typedef struct GtObj {
    char pad0[0x14];
    unsigned char unk14;
    char pad15[7];
    GtInfo *info;
    char pad20[0xC];
    void *unk2C;
} GtObj;
typedef struct { int unk0; int count; } GtPath;
typedef struct {
    GtObj *obj;
    int unk4;
    char pad8[0x18];
    int points;
    int type;
    float value;
} GtGhost;
typedef struct {
    char pad0[0x18];
    int unk18;
} GtSlot;
typedef struct {
    int state;
    float unk4;
    float speed;
    GtObj *train;
    float mtx[16];
    GtPath *path;
    int count;
    float total;
    float unk5C;
    float unk60;
    char pad64[0x34];
    int unk98;
    float lengths[101];
    GtGhost ghosts[25];
    GtSlot slots[8];
    GtObj *unk75C;
    float unk760;
    int unk764;
    GtObj *unk768;
    GtObj *unk76C;
    int unk770;
} GtState;
extern GtState lbl_802182BC;
extern void *lbl_8026BE9C;
GtObj *fn_800ADFD8(const char *name);
void fn_8016FFF0(void *a, void *b);
GtPath *fn_800AE600(GtObj *a, const char *name);
void fn_800AEEA8(void *a);
void fn_8005B068(int a);
void fn_8005B07C(int a);
void fn_8017060C(void *a, GtVec *out, int b, float t);
float fn_80185F04(GtVec *a, GtVec *b);
int fn_80132F1C(char *buf, ...);
GtObj *fn_800AE0D8(GtObj *a, const char *name);
int fn_80176368(const char *a, const char *b);
void fn_80092FBC(void *a, int b, int c, int d);
void fn_800B76DC(int a);
void fn_800B739C(void);
void *fn_80129604(void *a, const char *b);
void fn_80128CEC(void *a, int b);
void fn_800CC6B8(int a);

void fn_800E0FBC(int arg0)
{
    GtVec a;
    GtVec b;
    char name[64];
    int i;
    float total;

    lbl_802182BC.unk770 = arg0;
    lbl_802182BC.train = fn_800ADFD8("GhostTrain");
    fn_8016FFF0(lbl_802182BC.train->unk2C, lbl_802182BC.mtx);
    lbl_802182BC.path = fn_800AE600(lbl_802182BC.train, "CartPath");
    lbl_802182BC.count = lbl_802182BC.path->count;
    fn_800AEEA8(lbl_8026BE9C);
    fn_8005B068(4);
    fn_8005B07C(1);
    lbl_802182BC.unk60 = 0.0f;
    lbl_802182BC.unk5C = 0.0f;
    total = 0.0f;
    for (i = 0; i < lbl_802182BC.count; i++) {
        fn_8017060C((char *)lbl_802182BC.path + 4, &a, 0, (float)i);
        fn_8017060C((char *)lbl_802182BC.path + 4, &b, 0, (float)((i + 1) % lbl_802182BC.count));
        lbl_802182BC.lengths[i] = total;
        total += fn_80185F04(&a, &b);
    }
    lbl_802182BC.lengths[i] = total;
    lbl_802182BC.total = total;
    lbl_802182BC.unk98 = 0;
    lbl_802182BC.speed = 75.0f;
    for (i = 0; i < 25; i++) {
        fn_80132F1C(name, "Ghost%02d", i + 1);
        lbl_802182BC.ghosts[i].obj = fn_800AE0D8(lbl_802182BC.train, name);
        lbl_802182BC.ghosts[i].unk4 = 0;
        fn_800AEEA8(lbl_802182BC.ghosts[i].obj);
        lbl_802182BC.ghosts[i].points = 0;
        if (fn_80176368(lbl_802182BC.ghosts[i].obj->info->name, "DuckShootGhost.lvl") == 0) {
            lbl_802182BC.ghosts[i].type = 0;
            lbl_802182BC.ghosts[i].points = 5;
            lbl_802182BC.ghosts[i].value = -50.0f;
        }
        if (fn_80176368(lbl_802182BC.ghosts[i].obj->info->name, "DuckShootDuck.lvl") == 0) {
            lbl_802182BC.ghosts[i].type = 1;
            lbl_802182BC.ghosts[i].points = 10;
            lbl_802182BC.ghosts[i].value = -30.0f;
        }
        if (fn_80176368(lbl_802182BC.ghosts[i].obj->info->name, "DuckShootBat.lvl") == 0) {
            lbl_802182BC.ghosts[i].type = 2;
            lbl_802182BC.ghosts[i].points = 25;
            lbl_802182BC.ghosts[i].value = 0.0f;
        }
        if (fn_80176368(lbl_802182BC.ghosts[i].obj->info->name, "DuckShootDontShoot1.lvl") == 0
            || fn_80176368(lbl_802182BC.ghosts[i].obj->info->name, "DuckShootDontShoot2.lvl") == 0
            || fn_80176368(lbl_802182BC.ghosts[i].obj->info->name, "DuckShootDontShoot3.lvl") == 0) {
            lbl_802182BC.ghosts[i].type = 3;
            lbl_802182BC.ghosts[i].points = -20;
            lbl_802182BC.ghosts[i].value = 15.0f;
        }
    }
    for (i = 0; i < 8; i++) {
        lbl_802182BC.slots[i].unk18 = 0;
    }
    lbl_802182BC.unk75C = fn_800ADFD8("GhostTrain.witch");
    fn_800AEEA8(lbl_802182BC.unk75C);
    lbl_802182BC.unk764 = 0;
    lbl_802182BC.unk760 = 0.0f;
    lbl_802182BC.unk768 = fn_800ADFD8("GhostTrain.kart");
    lbl_802182BC.unk768->unk14 = 0;
    lbl_802182BC.unk76C = fn_800ADFD8("GhostTrain.GhostTrain_Tunnel");
    lbl_802182BC.unk76C->unk14 = 0;
    fn_80092FBC(lbl_802182BC.unk76C->unk2C, 0, 0, 1);
    fn_800AEEA8(lbl_802182BC.unk76C);
    lbl_802182BC.state = 0;
    lbl_802182BC.unk4 = 0.0f;
    fn_800B76DC(1);
    fn_800B739C();
    fn_80128CEC(fn_80129604(lbl_802182BC.unk768, "KartLoop"), 1);
    fn_800CC6B8(0);
}
