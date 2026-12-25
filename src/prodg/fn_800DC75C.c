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
    int pad28[2];
};
struct Ring {
    struct Vec3f pos;
    char padC[0x3c];
};
struct FlyState {
    char pad0[0x58];
    struct Vec3f ship;
    char pad64[0x27c - 0x64];
    struct Shot shots[16];
    char pad57C[0x88c - 0x57c];
    struct Ring rings[19];
    char padDE4[0xe28 - 0xde4];
    int sfx;
};
extern struct FlyState lbl_80217090;
void fn_80186980(float *);
void fn_801878C8(float *, float, float, float);
void fn_8016FB30(int, float *, int);
void fn_80170440(int, int);
void fn_8016FEC0(int);
void fn_80128CEC(int, int);

void fn_800DC75C(int n, float a, float b)
{
    float mtx[16];
    int i;

    for (i = 0; i < 16; i++) {
        if (!lbl_80217090.shots[i].active) {
            float dx, dy, dz;
            lbl_80217090.shots[i].pos.x = lbl_80217090.rings[n].pos.x;
            lbl_80217090.shots[i].pos.y = lbl_80217090.rings[n].pos.y - 200.0f;
            lbl_80217090.shots[i].pos.z = lbl_80217090.rings[n].pos.z;
            lbl_80217090.shots[i].scale = 0.5f;
            dx = a * 1600.0f + lbl_80217090.ship.x - lbl_80217090.rings[n].pos.x;
            dy = b * 1200.0f + lbl_80217090.ship.y - lbl_80217090.rings[n].pos.y;
            dz = lbl_80217090.ship.z - lbl_80217090.rings[n].pos.z;
            lbl_80217090.shots[i].speed.x = dx * -5000.0f / dz;
            lbl_80217090.shots[i].speed.y = dy * -5000.0f / dz;
            lbl_80217090.shots[i].speed.z = -5000.0f;
            lbl_80217090.shots[i].active = 1;
            fn_80186980(mtx);
            fn_801878C8(mtx, 0.0f, 0.0f, 0.0f);
            mtx[12] = lbl_80217090.shots[i].pos.x;
            mtx[13] = lbl_80217090.shots[i].pos.y;
            mtx[14] = lbl_80217090.shots[i].pos.z;
            fn_8016FB30(lbl_80217090.shots[i].obj->model, mtx, 0);
            fn_80170440(lbl_80217090.shots[i].obj->model, 1);
            fn_8016FEC0(lbl_80217090.shots[i].obj->model);
            fn_80128CEC(lbl_80217090.sfx, 0);
            return;
        }
    }
}
