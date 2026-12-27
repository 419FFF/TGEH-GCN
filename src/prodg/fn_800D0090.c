#include "common.h"

typedef struct {
    float x, y, z, w;
} Vec_800D0090;

typedef struct {
    Vec_800D0090 row[3];
    Vec_800D0090 pos;
} Mtx_800D0090;

typedef struct {
    char pad0[0x48];
    float center[3];
    float size[3];
} Digit_800D0090;

typedef struct {
    char pad0[0x2c];
    int unk2C;
} Obj_800D0090;

typedef struct {
    Obj_800D0090 *obj;
    char pad4[0x1dc];
} Player_800D0090;

typedef struct {
    Digit_800D0090 *digits[10];
    float values[51];
    Player_800D0090 players[1];
} Data_800D0090;

extern Data_800D0090 lbl_8021651C;
Obj_800D0090 *fn_800ADFD8(char *);
void fn_8016FFF0(int, Mtx_800D0090 *);
void fn_80185E58(Vec_800D0090 *, Vec_800D0090 *, void *);
void fn_80187264(Vec_800D0090 *, Vec_800D0090 *, void *);
float fn_8018566C(float);
int fn_80185C1C(float);
int fn_80129684(char *);
void fn_80128CEC(int, int);

void fn_800D0090(int p)
{
    Mtx_800D0090 wheel;
    Mtx_800D0090 actor;
    Vec_800D0090 delta;
    Vec_800D0090 rel;
    Vec_800D0090 local;
    float frac;
    int tens, ones, value, i;

    fn_8016FFF0(fn_800ADFD8("hippodrome")->unk2C, &actor);
    fn_8016FFF0(lbl_8021651C.players[p].obj->unk2C, &wheel);
    fn_80185E58(&delta, &wheel.pos, &actor.pos);
    value = fn_80185C1C(lbl_8021651C.values[p]);
    ones = value % 10;
    tens = (value - ones) / 10;
    frac = lbl_8021651C.values[p] - (float)value;
    frac += 0.02f;
    if (frac > 0.99f) frac = 0.99f;
    for (i = 0; i < 10; i++) {
        fn_80185E58(&rel, &delta, lbl_8021651C.digits[i]->center);
        fn_80187264(&local, &rel, lbl_8021651C.digits[i]);
        if (fn_8018566C(local.x) < lbl_8021651C.digits[i]->size[0] &&
            fn_8018566C(local.y) < lbl_8021651C.digits[i]->size[1] &&
            fn_8018566C(local.z) < lbl_8021651C.digits[i]->size[2]) {
            if (i - ones == 1 || (i == 0 && ones == 9)) {
                frac = 0.0f;
                ones++;
                if (ones == 10) {
                    ones = 0;
                    tens++;
                    if (p == 0) {
                        fn_80128CEC(fn_80129684("hippodrome.SFX_PlayerLapCompleted"), 0);
                    }
                }
            } else if (i - ones == -1 || (i == 9 && ones == 0)) {
                frac = 0.0f;
                ones--;
                if (ones == -1) {
                    ones = 9;
                    tens--;
                    if (tens < 0) {
                        ones = 0;
                        tens = 0;
                    }
                }
            }
        }
    }
    lbl_8021651C.values[p] = (float)tens * 10.0f + (float)ones + frac;
}
