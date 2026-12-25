#include "common.h"

struct Vec3f { float x, y, z; };
struct ShotObj {
    char pad0[0x2c];
    int model;
};
struct Shot {
    struct ShotObj *obj;
    int active;
    int pad8;
    struct Vec3f pos;
    struct Vec3f speed;
    float scale;
    int pad28;
    float lim;
};
struct FlyState {
    char pad0[0x58];
    struct Vec3f ship;
    char pad64[0x57c - 0x64];
    struct Shot shots[16];
    char pad87C[0xe20 - 0x87c];
    int sfx;
};
extern struct FlyState lbl_80217090;
extern float lbl_8026A710;
void fn_80186980(float *);
void fn_801878C8(float *, float, float, float);
void fn_801873BC(float *, float);
void fn_8016FB30(int, float *, int);
void fn_80170440(int, int);
void fn_80128CEC(int, int);
void fn_800DBBDC(struct Vec3f *, float);
void fn_800DC274(void);
static inline float absDiff(float a, float b)
{
    return __builtin_fabsf(a - b);
}

void fn_800DC488(void)
{
    float mtx[16];
    int i;

    for (i = 0; i < 16; i++) {
        if (lbl_80217090.shots[i].active) {
            lbl_80217090.shots[i].pos.x += lbl_80217090.shots[i].speed.x * lbl_8026A710;
            lbl_80217090.shots[i].pos.y += lbl_80217090.shots[i].speed.y * lbl_8026A710;
            lbl_80217090.shots[i].pos.z += lbl_80217090.shots[i].speed.z * lbl_8026A710;
            fn_80186980(mtx);
            fn_801878C8(mtx, 0.0f, 3.14159274f, 0.0f);
            fn_801873BC(mtx, 1.5f);
            mtx[12] = lbl_80217090.shots[i].pos.x;
            mtx[13] = lbl_80217090.shots[i].pos.y;
            mtx[14] = lbl_80217090.shots[i].pos.z;
            fn_8016FB30(lbl_80217090.shots[i].obj->model, mtx, 0);
            if (lbl_80217090.shots[i].pos.z < lbl_80217090.ship.z + lbl_80217090.shots[i].lim) {
                fn_80128CEC(lbl_80217090.sfx, 0);
                fn_800DBBDC(&lbl_80217090.shots[i].pos, 1000.0f);
                lbl_80217090.shots[i].active = 0;
                fn_80170440(lbl_80217090.shots[i].obj->model, 0);
                if (absDiff(lbl_80217090.shots[i].pos.x, lbl_80217090.ship.x) < 400.0f
                    && absDiff(lbl_80217090.shots[i].pos.y, lbl_80217090.ship.y) < 400.0f) {
                    fn_800DC274();
                }
            }
        }
    }
}
