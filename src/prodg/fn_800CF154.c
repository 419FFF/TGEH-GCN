#include "common.h"

typedef struct { float x, y, z; } LidVec;
typedef struct { char pad0[4]; void *model; char pad8[0x80]; float angle; float tilt; float tiltSpeed; float speed; int state; } Lid;
extern char *lbl_8026C2BC;
extern void *lbl_8026C2D4;
extern int lbl_8026C2E8;
extern float lbl_8026C2EC;
extern float lbl_8026C2F0;
extern float lbl_8026A710;
extern float lbl_802161C4[];
extern char lbl_801F1DD4[];
extern void fn_80170440(void *, int);
extern void fn_8005B068(int);
extern void fn_80186980(void *);
extern void fn_800041A4(void *, void *, void *);
extern void fn_80128CEC(void *, int);
extern void fn_800CC0EC(int);
extern void fn_800CC10C(int);
extern int fn_800CF5F4(void);
extern void fn_800CF454(void);
extern void fn_8016FFF0(void *, void *);
extern void fn_801878C8(void *, float, float, float);
extern void fn_8016FB30(void *, void *, int);
extern float fn_8018566C(float);
extern void fn_800CD214(void);

void fn_800CF154(void)
{
    float turn[4][4];
    float mat[4][4];
    Lid *lid = (Lid *)(lbl_8026C2BC + 0x1618);

    switch (lid->state) {
    case 0: {
        fn_80170440(lid->model, 1);
        lid->tilt = 0.0f;
        lid->tiltSpeed = 0.05235988f;
        lid->speed = 0.0f;
        lid->state = 1;
        fn_8005B068(0xE);
        fn_80186980(mat);
        mat[3][0] = lbl_802161C4[0];
        mat[3][1] = lbl_802161C4[1];
        mat[3][2] = lbl_802161C4[2];
        {
            LidVec view = { 1000.0f, 1.0471976f, -1.5707964f };
            fn_800041A4(mat, lbl_801F1DD4, &view);
        }
        fn_80128CEC(lbl_8026C2D4, 0);
        lbl_8026C2F0 = 0.0f;
        if (lbl_8026C2E8 == 1) {
            fn_800CC0EC(1);
            fn_800CC10C(1);
            lbl_8026C2E8 = 2;
            lbl_8026C2EC = -5.0f;
        }
        if (lbl_8026C2E8 == 4) {
            fn_800CC0EC(1);
            fn_800CC10C(1);
            lbl_8026C2E8 = 5;
            lbl_8026C2EC = -5.0f;
        }
        break;
    }
    case 1:
        if (lbl_8026C2F0 > 0.5f) {
            if (fn_800CF5F4()) {
                lid->state = 2;
                lid->speed = -0.034906585f;
                fn_800CF454();
            }
        } else {
            lbl_8026C2F0 += lbl_8026A710;
        }
        break;
    case 2:
        lid->angle += lid->speed;
        if (lid->speed < 0.0f)
            lid->speed = -lid->speed;
        else
            lid->speed *= -0.8f;
        fn_8016FFF0(lid->model, turn);
        fn_801878C8(turn, 0.0f, 0.0f, lid->angle);
        fn_8016FB30(lid->model, turn, 0);
        if (fn_8018566C(lid->speed) < 0.01f)
            lid->state = 3;
        break;
    case 3:
        lid->angle = 0.0f;
        lid->tilt = -1.5707964f;
        lid->speed = 0.0f;
        lid->tiltSpeed = -0.05235988f;
        lid->state = 4;
        break;
    case 4:
        if (fn_800CF5F4()) {
            lbl_8026C2F0 = 0.0f;
            lid->state = 5;
            fn_80170440(lid->model, 0);
        }
        break;
    case 5:
        if (lbl_8026C2F0 > 1.0f) {
            lbl_8026C2EC = 0.0f;
            lbl_8026C2F0 = -1.0f;
            fn_800CD214();
        } else if (lbl_8026C2F0 > -0.5f) {
            lbl_8026C2F0 += lbl_8026A710;
        }
        break;
    }
}
