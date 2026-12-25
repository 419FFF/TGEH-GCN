#include "common.h"

typedef struct { float m[4][4]; } Mtx_800B3E10;
typedef struct { char pad[0x14]; char mtx[0x40]; float phase; } Obj_800B3E10;
extern float lbl_80214B20[];
float fn_800A56C4(float);
void fn_80186980(Mtx_800B3E10 *);
void fn_801878C8(Mtx_800B3E10 *, float, float, float);
void fn_80186A68(void *, Mtx_800B3E10 *, Mtx_800B3E10 *);

void fn_800B3E10(Obj_800B3E10 *obj) {
    Mtx_800B3E10 scale;
    Mtx_800B3E10 rot;
    float s;
    s = fn_800A56C4(obj->phase * 3.1415927f * 2.0f);
    fn_80186980(&scale);
    scale.m[0][0] = (s * 0.05f + 0.95f) * 1.5f;
    scale.m[2][2] = scale.m[1][1] = lbl_80214B20[0];
    fn_80186980(&rot);
    fn_801878C8(&rot, 0.0f, 0.0f, s * 0.25f + 3.1415927f);
    fn_80186A68(obj->mtx, &rot, &scale);
}
