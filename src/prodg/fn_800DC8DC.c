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
    int pad24;
    float spin;
    float roll;
};
struct FlyState {
    char pad0[0x58];
    struct Vec3f ship;
    char pad64[0x14];
    struct Vec3f boss;
    char pad84[0x57c - 0x84];
    struct Shot shots[16];
    char pad87C[0xe30 - 0x87c];
    int sfx;
};
extern struct FlyState lbl_80217090;
float fn_80185710(float);
float fn_80185758(float);
float fn_80185B2C(void);
void fn_80186980(float *);
void fn_801878C8(float *, float, float, float);
void fn_8016FB30(int, float *, int);
void fn_80170440(int, int);
void fn_8016FEC0(int);
void fn_80128CEC(int, int);

void fn_800DC8DC(void)
{
    float mtx[16];
    int n;
    int i;

    for (n = 0; n < 8; n++) {
        for (i = 0; i < 16; i++) {
            if (!lbl_80217090.shots[i].active) {
                float angle = (float)n * 6.2831855f / 8.0f;
                float dx, dy, dz;
                lbl_80217090.shots[i].pos.x = lbl_80217090.boss.x;
                lbl_80217090.shots[i].pos.y = lbl_80217090.boss.y;
                lbl_80217090.shots[i].pos.z = lbl_80217090.boss.z;
                dx = fn_80185710(angle) * 500.0f + lbl_80217090.ship.x - lbl_80217090.boss.x;
                dy = fn_80185758(angle) * 500.0f + lbl_80217090.ship.y - lbl_80217090.boss.y;
                dz = lbl_80217090.ship.z - lbl_80217090.boss.z;
                lbl_80217090.shots[i].speed.x = dx * -2000.0f / dz;
                lbl_80217090.shots[i].speed.y = dy * -2000.0f / dz;
                lbl_80217090.shots[i].speed.z = -2000.0f;
                lbl_80217090.shots[i].active = 1;
                lbl_80217090.shots[i].spin = 0.0f;
                lbl_80217090.shots[i].roll = fn_80185B2C() * 1000.0f - 500.0f;
                fn_80186980(mtx);
                fn_801878C8(mtx, 0.0f, 0.0f, 0.0f);
                mtx[12] = lbl_80217090.shots[i].pos.x;
                mtx[13] = lbl_80217090.shots[i].pos.y;
                mtx[14] = lbl_80217090.shots[i].pos.z;
                fn_8016FB30(lbl_80217090.shots[i].obj->model, mtx, 0);
                fn_80170440(lbl_80217090.shots[i].obj->model, 1);
                fn_8016FEC0(lbl_80217090.shots[i].obj->model);
                fn_80128CEC(lbl_80217090.sfx, 0);
                break;
            }
        }
    }
}
