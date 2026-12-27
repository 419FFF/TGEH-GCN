#include "common.h"

typedef struct {
    float x, y, z, w;
    int model;
    u8 unk14[0x40];
    float unk54;
} Icon34AC;

extern u32 lbl_8026B8C8;
extern Icon34AC *lbl_8026A324;
extern Icon34AC *lbl_8026A328;
extern Icon34AC *lbl_8026A32C;
extern Icon34AC *lbl_8026A330;
extern Icon34AC *lbl_8026A334;
extern Icon34AC lbl_801EE260;
extern float lbl_8026B840;
extern float lbl_8026B844;
extern float lbl_8026B848;
extern float lbl_8026B84C;
extern float lbl_8026B850;
extern float lbl_8026B854;
extern float lbl_8026B858;
extern float lbl_8026B85C;
extern float lbl_8026B860;
extern float lbl_8026B864;
extern float lbl_8026B868;
extern float lbl_8026B86C;
extern float lbl_8026B870;
extern float lbl_8026B874;
extern float lbl_8026B878;
extern float lbl_8026B87C;
extern float lbl_8026B880;
extern float lbl_8026B884;
extern float lbl_8026B888;
extern float lbl_8026B88C;
extern float lbl_8026B890;
extern float lbl_8026B894;
extern float lbl_8026B898;
extern float lbl_8026B89C;
extern float lbl_8026B8A0;
extern float lbl_8026B8A4;
extern float lbl_8026B8A8;
extern float lbl_8026B8AC;
extern float lbl_8026B8B0;
extern float lbl_8026B8B4;
extern float lbl_8026B8B8;
extern float lbl_8026B8BC;
extern float lbl_8026B8C0;
extern float lbl_8026B8C4;

void fn_80003300(float dt);
void fn_8008D758(int model, void *data, float time, float aspect, float scale, float x, float y, float z, float w);
int fn_80129684(const char *name);
void fn_80128CEC(int sound, int flags);
float fn_80185710(float a);
float fn_80185758(float a);

int fn_800034AC(float dt, float drawTime)
{
    int done = 0;
    float t;

    switch (lbl_8026B8C8) {
    case 0:
        lbl_8026B868 = lbl_8026B880 = lbl_8026B898 = lbl_8026B8B0 = 1000.0f;
        lbl_8026B850 = 0.0f;
        lbl_8026B8C8 = 1;
        break;
    case 1:
        lbl_8026B850 += dt * 3.0f;
        if (lbl_8026B850 >= 1.0f) {
            lbl_8026B850 = 1.0f;
        }
        fn_80003300(dt);
        if (lbl_8026B850 == 1.0f) {
            lbl_8026B854 = lbl_8026A324->x;
            lbl_8026B860 = lbl_8026A324->y;
            lbl_8026B86C = lbl_8026A328->x;
            lbl_8026B878 = lbl_8026A328->y;
            lbl_8026B884 = lbl_8026A32C->x;
            lbl_8026B890 = lbl_8026A32C->y;
            lbl_8026B89C = lbl_8026A330->x;
            lbl_8026B8A8 = lbl_8026A330->y;
            lbl_8026B858 = fn_80185758(3.4906557f) * 80.0f + 320.0f;
            lbl_8026B870 = fn_80185758(1.9198606f) * 80.0f + 320.0f;
            lbl_8026B888 = fn_80185758(5.0614517f) * 80.0f + 320.0f;
            lbl_8026B8A0 = fn_80185758(0.3490656f) * 80.0f + 320.0f;
            lbl_8026B864 = lbl_8026B87C = lbl_8026B894 = lbl_8026B8AC = 240.0f;
            lbl_8026B868 = fn_80185710(3.4906557f) * 100.0f + 1000.0f;
            lbl_8026B880 = fn_80185710(1.9198606f) * 100.0f + 1000.0f;
            lbl_8026B898 = fn_80185710(5.0614517f) * 100.0f + 1000.0f;
            lbl_8026B8B0 = fn_80185710(0.3490656f) * 100.0f + 1000.0f;
            lbl_8026B850 = 0.0f;
            lbl_8026B8C8 = 2;
        }
        break;
    case 2:
        lbl_8026B850 += dt * 1.5f;
        if (lbl_8026B850 >= 1.0f) {
            lbl_8026B850 = 1.0f;
        }
        fn_80003300(dt);
        t = fn_80185758(lbl_8026B850 * 3.14159f + 3.14159f) * 0.5f + 0.5f;
        lbl_8026A324->x = (lbl_8026B858 - lbl_8026B854) * t + lbl_8026B854;
        lbl_8026A324->y = (lbl_8026B864 - lbl_8026B860) * t + lbl_8026B860;
        lbl_8026B840 = (lbl_8026B868 - lbl_8026B85C) * t + lbl_8026B85C;
        lbl_8026A328->x = (lbl_8026B870 - lbl_8026B86C) * t + lbl_8026B86C;
        lbl_8026A328->y = (lbl_8026B87C - lbl_8026B878) * t + lbl_8026B878;
        lbl_8026B844 = (lbl_8026B880 - lbl_8026B874) * t + lbl_8026B874;
        lbl_8026A32C->x = (lbl_8026B888 - lbl_8026B884) * t + lbl_8026B884;
        lbl_8026A32C->y = (lbl_8026B894 - lbl_8026B890) * t + lbl_8026B890;
        lbl_8026B848 = (lbl_8026B898 - lbl_8026B88C) * t + lbl_8026B88C;
        lbl_8026A330->x = (lbl_8026B8A0 - lbl_8026B89C) * t + lbl_8026B89C;
        lbl_8026A330->y = (lbl_8026B8AC - lbl_8026B8A8) * t + lbl_8026B8A8;
        lbl_8026B84C = (lbl_8026B8B0 - lbl_8026B8A4) * t + lbl_8026B8A4;
        if (lbl_8026B850 == 1.0f) {
            lbl_8026B8C8 = 3;
            lbl_8026B850 = 0.0f;
        }
        break;
    case 3:
        lbl_8026B850 += dt;
        if (lbl_8026B850 >= 1.0f) {
            lbl_8026B850 = 1.0f;
        }
        fn_80003300(dt);
        if (lbl_8026B850 == 1.0f) {
            lbl_8026B8C8 = 4;
            lbl_8026B8B4 = 0.0f;
            lbl_8026B850 = 0.0f;
        }
        break;
    case 4:
        lbl_8026B850 += dt * 1.5f;
        if (lbl_8026B850 >= 1.0f) {
            lbl_8026B850 = 1.0f;
        }
        fn_80003300(dt);
        lbl_8026B8B4 = lbl_8026B850 * lbl_8026B850 * -3.14159f * 2.0f;
        lbl_8026A324->x = fn_80185758(lbl_8026B8B4 + 3.4906557f) * 80.0f + 320.0f;
        lbl_8026A328->x = fn_80185758(lbl_8026B8B4 + 1.9198606f) * 80.0f + 320.0f;
        lbl_8026A32C->x = fn_80185758(lbl_8026B8B4 + 5.0614517f) * 80.0f + 320.0f;
        lbl_8026A330->x = fn_80185758(lbl_8026B8B4 + 0.3490656f) * 80.0f + 320.0f;
        lbl_8026A324->y = 240.0f;
        lbl_8026A328->y = 240.0f;
        lbl_8026A32C->y = 240.0f;
        lbl_8026A330->y = 240.0f;
        lbl_8026B840 = fn_80185710(lbl_8026B8B4 + 3.4906557f) * 100.0f + 1000.0f;
        lbl_8026B844 = fn_80185710(lbl_8026B8B4 + 1.9198606f) * 100.0f + 1000.0f;
        lbl_8026B848 = fn_80185710(lbl_8026B8B4 + 5.0614517f) * 100.0f + 1000.0f;
        lbl_8026B84C = fn_80185710(lbl_8026B8B4 + 0.3490656f) * 100.0f + 1000.0f;
        if (lbl_8026B850 == 1.0f) {
            lbl_801EE260.x = 320.0f;
            lbl_801EE260.w = 1.0f;
            lbl_801EE260.z = 1.0f;
            lbl_801EE260.y = 240.0f;
            lbl_8026B850 = 0.0f;
            lbl_8026B8C8 = 5;
            lbl_8026B8C0 = lbl_8026A324->z;
            lbl_8026B8B8 = 320.0f;
            lbl_8026B8BC = 240.0f;
            lbl_8026B8C4 = 1.0f;
        }
        break;
    case 5:
        lbl_8026B850 += dt;
        if (lbl_8026B850 >= 1.0f) {
            lbl_8026B850 = 1.0f;
        }
        fn_80003300(dt);
        lbl_8026B8B4 += dt * 6.0f;
        if (lbl_8026B8B4 > 1.0f) {
            lbl_8026B8B4 -= 1.0f;
        }
        t = fn_80185758(lbl_8026B850 * 3.14159f + 3.14159f) * 0.5f + 0.5f;
        lbl_8026B8B8 = (lbl_8026A334->x - 320.0f) * t + 320.0f;
        lbl_8026B8BC = (lbl_8026A334->y - 240.0f) * t + 240.0f;
        lbl_8026A324->x = fn_80185758(lbl_8026B8B4 + 3.4906557f) * 80.0f * (1.0f - lbl_8026B850) + lbl_8026B8B8;
        lbl_8026A328->x = fn_80185758(lbl_8026B8B4 + 1.9198606f) * 80.0f * (1.0f - lbl_8026B850) + lbl_8026B8B8;
        lbl_8026A32C->x = fn_80185758(lbl_8026B8B4 + 5.0614517f) * 80.0f * (1.0f - lbl_8026B850) + lbl_8026B8B8;
        lbl_8026A330->x = fn_80185758(lbl_8026B8B4 + 0.3490656f) * 80.0f * (1.0f - lbl_8026B850) + lbl_8026B8B8;
        lbl_8026A324->y = lbl_8026B8BC;
        lbl_8026A328->y = lbl_8026B8BC;
        lbl_8026A32C->y = lbl_8026B8BC;
        lbl_8026A330->y = lbl_8026B8BC;
        lbl_8026B840 = fn_80185710(lbl_8026B8B4 + 3.4906557f) * 100.0f * (1.0f - lbl_8026B850) + 1000.0f;
        lbl_8026B844 = fn_80185710(lbl_8026B8B4 + 1.9198606f) * 100.0f * (1.0f - lbl_8026B850) + 1000.0f;
        lbl_8026B848 = fn_80185710(lbl_8026B8B4 + 5.0614517f) * 100.0f * (1.0f - lbl_8026B850) + 1000.0f;
        lbl_8026B84C = fn_80185710(lbl_8026B8B4 + 0.3490656f) * 100.0f * (1.0f - lbl_8026B850) + 1000.0f;
        lbl_8026A324->w = lbl_8026A324->z = (1.0f - lbl_8026B850) * lbl_8026B8C0;
        lbl_8026A328->w = lbl_8026A328->z = (1.0f - lbl_8026B850) * lbl_8026B8C0;
        lbl_8026A32C->w = lbl_8026A32C->z = (1.0f - lbl_8026B850) * lbl_8026B8C0;
        lbl_8026A330->w = lbl_8026A330->z = (1.0f - lbl_8026B850) * lbl_8026B8C0;
        lbl_801EE260.x = lbl_8026B8B8;
        lbl_801EE260.y = lbl_8026B8BC;
        lbl_801EE260.z = lbl_8026B850 * lbl_8026A334->z;
        lbl_801EE260.w = lbl_8026B850 * lbl_8026A334->w;
        if (lbl_8026B850 == 1.0f) {
            done = 1;
            lbl_8026A334->unk54 = 0.0f;
            fn_80128CEC(fn_80129684("extrasfx.allacme"), 0);
        }
        break;
    }

    fn_8008D758(lbl_8026A324->model, lbl_8026A324->unk14, drawTime, 1.33333337f, lbl_8026B840,
                lbl_8026A324->x, lbl_8026A324->y, lbl_8026A324->z, lbl_8026A324->w);
    fn_8008D758(lbl_8026A328->model, lbl_8026A328->unk14, drawTime, 1.33333337f, lbl_8026B844,
                lbl_8026A328->x, lbl_8026A328->y, lbl_8026A328->z, lbl_8026A328->w);
    fn_8008D758(lbl_8026A32C->model, lbl_8026A32C->unk14, drawTime, 1.33333337f, lbl_8026B848,
                lbl_8026A32C->x, lbl_8026A32C->y, lbl_8026A32C->z, lbl_8026A32C->w);
    fn_8008D758(lbl_8026A330->model, lbl_8026A330->unk14, drawTime, 1.33333337f, lbl_8026B84C,
                lbl_8026A330->x, lbl_8026A330->y, lbl_8026A330->z, lbl_8026A330->w);
    if (lbl_8026B8C4 != 0.0f) {
        fn_8008D758(lbl_801EE260.model, lbl_801EE260.unk14, drawTime, 1.33333337f, 1000.0f,
                    lbl_801EE260.x, lbl_801EE260.y, lbl_801EE260.z, lbl_801EE260.w);
    }
    return done;
}
