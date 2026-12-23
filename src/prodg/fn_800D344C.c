#include "common.h"

typedef struct Vec3 {
    float x, y, z;
} Vec3;

typedef struct Matrix {
    float m[4][4];
} Matrix;

typedef struct SceneObject {
    char unk0[0x2C];
    void *transform;
} SceneObject;

typedef struct Goat {
    SceneObject *object;
    void *model;
    int state;
    float timer;
    float unk10;
    float speed;
    void *animStand;
    void *animPawing;
    void *animIdle;
    void *animRun;
    void *animTakenAway;
    void *animGrabbed;
} Goat;

typedef struct Troll {
    SceneObject *object;
    int state;
    float timer;
    void *animAppear;
    void *animAttack;
    void *animGetHit;
    void *animIdle;
    void *animRetreat;
    void *animGrabGoat;
    void *animRetreatWithGoat;
    void *animStand;
} Troll;

typedef struct GoatGame {
    float timer;
    int state;
    Goat goats[3];
    Troll troll;
    int savedCount;
    int unkC8;
    Vec3 cameraFocus;
    Vec3 cameraStart;
    Vec3 daddyPos;
    float unkF0;
    float unkF4;
    float unkF8;
    float unkFC;
    float unk100;
    float unk104;
    float unk108;
    float unk10C;
    float unk110;
} GoatGame;

typedef struct Game {
    char unk0[0x2C];
    void *camera;
    char unk30[0xD0];
    int *unk100;
} Game;

extern GoatGame lbl_80216D2C;
extern Game *lbl_8026BE9C;
extern void *lbl_8026BF2C;
extern float lbl_801E1C98[3];

extern void fn_8005B068(int);
extern void fn_80129604(Game *, const char *);
extern void fn_80128E50(void);
extern SceneObject *fn_800ADFD8(const char *);
extern void fn_8016FFF0(void *, Matrix *);
extern void fn_800D3024(float);
extern void *fn_800AE600(void *, const char *);
extern float *fn_800AE1D0(void *, const char *, int);
extern void fn_800D2FD8(SceneObject *, const char *);
extern void fn_80183C18(const char *);
extern void *fn_800B2E24(SceneObject *, const char *);
extern void fn_80125890(void *);
extern void fn_800CC010(int);
extern void fn_800CC0EC(int);
extern void fn_800CC10C(int);

void fn_800D344C(void)
{
    Matrix start;
    int saved;
    Game *game;

    static inline void setVec(Vec3 *v, float x, float y, float z)
    {
        v->x = x;
        v->y = y;
        v->z = z;
    }

    fn_8005B068(0x10);
    game = lbl_8026BE9C;
    *game->unk100 = 2;
    fn_80129604(game, "SFX_SlideAttack");
    fn_80128E50();
    fn_8016FFF0(fn_800ADFD8("GoatGameCameraFocus")->transform, &start);
    fn_800D3024(0.0f);

    lbl_80216D2C.goats[0].object = fn_800ADFD8("GoatBaby");
    lbl_80216D2C.goats[0].model = fn_800AE600(lbl_8026BF2C, "Goat03");
    lbl_80216D2C.goats[0].speed = lbl_801E1C98[0];
    lbl_80216D2C.goats[0].state = 0;
    lbl_80216D2C.goats[0].timer = 0.0f;
    lbl_80216D2C.goats[0].unk10 = 0.0f;
    lbl_80216D2C.goats[1].object = fn_800ADFD8("GoatMummy");
    lbl_80216D2C.goats[1].model = fn_800AE600(lbl_8026BF2C, "Goat01");
    lbl_80216D2C.goats[1].speed = lbl_801E1C98[1];
    lbl_80216D2C.goats[1].state = 0;
    lbl_80216D2C.goats[1].timer = 0.0f;
    lbl_80216D2C.goats[1].unk10 = 0.0f;
    lbl_80216D2C.goats[2].object = fn_800ADFD8("GoatDaddy");
    lbl_80216D2C.goats[2].model = fn_800AE600(lbl_8026BF2C, "Goat02");
    lbl_80216D2C.goats[2].speed = lbl_801E1C98[2];
    lbl_80216D2C.goats[2].state = 0;
    lbl_80216D2C.goats[2].timer = 0.0f;
    lbl_80216D2C.goats[2].unk10 = 0.0f;
    lbl_80216D2C.troll.object = fn_800ADFD8("Troll");
    lbl_80216D2C.troll.state = 0;
    lbl_80216D2C.troll.timer = 0.0f;
    lbl_80216D2C.unkC8 = 0;

    saved = *fn_800AE1D0(lbl_8026BF2C, "NumberOfGoatsSaved", 0);
    if (saved <= 0) {
        fn_800D2FD8(lbl_80216D2C.goats[0].object, "GoatStart_01");
    }
    if (saved <= 1) {
        fn_800D2FD8(lbl_80216D2C.goats[1].object, "GoatStart_02");
    }
    if (saved <= 2) {
        fn_800D2FD8(lbl_80216D2C.goats[2].object, "GoatStart_03");
    }

    fn_80183C18("models/goatbaby/");
    lbl_80216D2C.goats[0].animGrabbed = fn_800B2E24(lbl_80216D2C.goats[0].object, "grabbed");
    lbl_80216D2C.goats[0].animIdle = fn_800B2E24(lbl_80216D2C.goats[0].object, "idle");
    lbl_80216D2C.goats[0].animPawing = fn_800B2E24(lbl_80216D2C.goats[0].object, "pawing");
    lbl_80216D2C.goats[0].animRun = fn_800B2E24(lbl_80216D2C.goats[0].object, "run");
    lbl_80216D2C.goats[0].animStand = fn_800B2E24(lbl_80216D2C.goats[0].object, "stand");
    lbl_80216D2C.goats[0].animTakenAway = fn_800B2E24(lbl_80216D2C.goats[0].object, "takenaway");
    fn_80183C18("");

    fn_80183C18("models/goatmummy/");
    lbl_80216D2C.goats[1].animGrabbed = fn_800B2E24(lbl_80216D2C.goats[1].object, "grabbed");
    lbl_80216D2C.goats[1].animIdle = fn_800B2E24(lbl_80216D2C.goats[1].object, "idle");
    lbl_80216D2C.goats[1].animPawing = fn_800B2E24(lbl_80216D2C.goats[1].object, "pawing");
    lbl_80216D2C.goats[1].animRun = fn_800B2E24(lbl_80216D2C.goats[1].object, "run");
    lbl_80216D2C.goats[1].animStand = fn_800B2E24(lbl_80216D2C.goats[1].object, "stand");
    lbl_80216D2C.goats[1].animTakenAway = fn_800B2E24(lbl_80216D2C.goats[1].object, "takenaway");
    fn_80183C18("");

    fn_80183C18("models/goatdaddy/");
    lbl_80216D2C.goats[2].animGrabbed = fn_800B2E24(lbl_80216D2C.goats[2].object, "grabbed");
    lbl_80216D2C.goats[2].animIdle = fn_800B2E24(lbl_80216D2C.goats[2].object, "idle");
    lbl_80216D2C.goats[2].animPawing = fn_800B2E24(lbl_80216D2C.goats[2].object, "pawing");
    lbl_80216D2C.goats[2].animRun = fn_800B2E24(lbl_80216D2C.goats[2].object, "run");
    lbl_80216D2C.goats[2].animStand = fn_800B2E24(lbl_80216D2C.goats[2].object, "stand");
    lbl_80216D2C.goats[2].animTakenAway = fn_800B2E24(lbl_80216D2C.goats[2].object, "takenaway");
    fn_80183C18("");

    fn_80183C18("models/troll/");
    lbl_80216D2C.troll.animAppear = fn_800B2E24(lbl_80216D2C.troll.object, "appear");
    lbl_80216D2C.troll.animAttack = fn_800B2E24(lbl_80216D2C.troll.object, "attack");
    lbl_80216D2C.troll.animGetHit = fn_800B2E24(lbl_80216D2C.troll.object, "gethit");
    lbl_80216D2C.troll.animIdle = fn_800B2E24(lbl_80216D2C.troll.object, "idle");
    lbl_80216D2C.troll.animRetreat = fn_800B2E24(lbl_80216D2C.troll.object, "retreat");
    lbl_80216D2C.troll.animGrabGoat = fn_800B2E24(lbl_80216D2C.troll.object, "grabgoat");
    lbl_80216D2C.troll.animRetreatWithGoat = fn_800B2E24(lbl_80216D2C.troll.object, "retreatwithgoat");
    lbl_80216D2C.troll.animStand = fn_800B2E24(lbl_80216D2C.troll.object, "stand");
    fn_80183C18("");

    lbl_80216D2C.state = 0;
    fn_80125890(lbl_8026BE9C->camera);

    if (saved == 3) {
        fn_800CC010(0xB);
    } else {
        Matrix mtx;

        lbl_80216D2C.timer = 0.0f;
        lbl_80216D2C.savedCount = saved;
        fn_8016FFF0(fn_800ADFD8("GoatGameCameraFocus01")->transform, &mtx);
        setVec(&lbl_80216D2C.cameraFocus, mtx.m[3][0], mtx.m[3][1], mtx.m[3][2]);
        fn_8016FFF0(fn_800ADFD8("GoatGameCameraFocus")->transform, &mtx);
        setVec(&lbl_80216D2C.cameraStart, mtx.m[3][0], mtx.m[3][1], mtx.m[3][2]);
        fn_8016FFF0(fn_800ADFD8("Dummy_Goat_DaddyPos2")->transform, &mtx);
        setVec(&lbl_80216D2C.daddyPos, mtx.m[3][0], mtx.m[3][1], mtx.m[3][2]);
        lbl_80216D2C.unkF0 = 1100.0f;
        lbl_80216D2C.unkF4 = 2000.0f;
        lbl_80216D2C.unkF8 = 2000.0f;
        lbl_80216D2C.unk108 = 70.0f;
        lbl_80216D2C.unk10C = 1.0f;
        lbl_80216D2C.unk110 = 60.0f;
        lbl_80216D2C.unkFC = 280.0f;
        lbl_80216D2C.unk100 = 280.0f;
        lbl_80216D2C.unk104 = 280.0f;
        fn_800CC0EC(1);
        fn_800CC10C(0);
    }
}
