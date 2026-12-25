#include "common.h"

struct Obj {
    char pad0[0x2c];
    int model;
};
struct Key {
    float value;
    char pad4[0xc];
    short s;
    char pad12[6];
};
struct KeyList {
    char pad0[0x10];
    struct Key *keys;
};
struct Racer {
    float x;
    float y;
    int z;
    float angle;
    char pad10[4];
    float pos[12];
    float frame;
    char pad48[0x1e0 - 0x48];
};
struct RaceState {
    char pad0[0x4c];
    struct Racer racers[4];
    int anim;
};
extern char lbl_8021657C[];
#define RACE (*(struct RaceState *)(lbl_8021657C - 0x60))
extern float lbl_8021650C[4];
extern float lbl_802164FC[4];
extern float lbl_802164EC[4];
extern int lbl_8026C148;
extern struct KeyList *lbl_8026BEAC;
extern int lbl_8026C168;
extern int lbl_8026C170;
extern float lbl_8026C2FC;
extern float lbl_8026C308;
extern float lbl_8026C30C;
extern float lbl_8026A710;
struct Obj *fn_800ADFD8(const char *);
void fn_8016FFF0(int, float *);
void fn_80185E58(float *, float *, float *);
float fn_80170BD4(int, float *, int);
void fn_8017060C(int, float, float *, float *);
float fn_8018597C(float, float);
float fn_800D045C(float);

void fn_800D04C8(int n)
{
    float mtx[16];
    float frame;

    fn_8016FFF0(fn_800ADFD8("hippodrome")->model, mtx);
    fn_80185E58(lbl_8021650C, RACE.racers[n].pos, &mtx[12]);
    frame = fn_80170BD4(RACE.anim, lbl_8021650C, 100);
    fn_8017060C(RACE.anim, frame, lbl_802164EC, lbl_802164FC);
    RACE.racers[n].frame = frame;
    if (n == 0) {
        RACE.racers[n].x = lbl_8026BEAC->keys[lbl_8026C148].value;
        RACE.racers[n].y = lbl_8026BEAC->keys[lbl_8026C168].value;
        RACE.racers[n].z = lbl_8026BEAC->keys[lbl_8026C170].s;
    } else {
        lbl_8026C2FC = fn_8018597C(lbl_802164FC[0], lbl_802164FC[2]);
        lbl_8026C308 = lbl_8026C2FC - RACE.racers[n].angle;
        lbl_8026C308 = fn_800D045C(lbl_8026C308);
        lbl_8026C30C = lbl_8026C308 / (lbl_8026A710 + lbl_8026A710);
        if (lbl_8026C30C > 1.0f)
            lbl_8026C30C = 1.0f;
        if (lbl_8026C30C < -1.0f)
            lbl_8026C30C = -1.0f;
        RACE.racers[n].x = lbl_8026C30C;
        RACE.racers[n].y = 1.0f;
        RACE.racers[n].z = 0;
    }
}
