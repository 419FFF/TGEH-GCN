#include "common.h"

typedef struct {
    float x, y, z, speed;
    int active;
} Drop_DCD24;
typedef struct {
    char pad0[0xDE4];
    float x, y, z;
    char padDF0[0x64];
    Drop_DCD24 drops[32];
} Game_DCD24;
typedef struct {
    float x, y, z;
    char padC[0x14];
    float width;
    float height;
    char pad28[8];
} Vtx_DCD24;
extern Game_DCD24 lbl_80217090;
extern Vtx_DCD24 *lbl_8026BCE0;
extern float lbl_8026A710;
extern float fn_80185B2C(void);

void fn_800DCD24(void) {
    int i;

    for (i = 0; i < 32; i++) {
        if (!lbl_80217090.drops[i].active) {
            lbl_80217090.drops[i].x = (fn_80185B2C() * 2.0f - 1.0f) * 5000.0f + lbl_80217090.x;
            lbl_80217090.drops[i].y = (fn_80185B2C() * 2.0f - 1.0f) * 2000.0f + lbl_80217090.y;
            lbl_80217090.drops[i].z = lbl_80217090.z + 20000.0f;
            lbl_80217090.drops[i].active = 1;
            lbl_80217090.drops[i].speed = fn_80185B2C() * 3000.0f + 2000.0f;
            lbl_8026BCE0[i].width = fn_80185B2C() * 1000.0f + 1000.0f;
            lbl_8026BCE0[i].height = lbl_8026BCE0[i].width * (fn_80185B2C() * 0.2f + 0.2f);
        } else {
            lbl_80217090.drops[i].z -= lbl_80217090.drops[i].speed * lbl_8026A710;
            lbl_8026BCE0[i].x = lbl_80217090.drops[i].x;
            lbl_8026BCE0[i].z = lbl_80217090.drops[i].z;
            lbl_8026BCE0[i].y = lbl_80217090.drops[i].y;
            if (lbl_80217090.drops[i].z < lbl_80217090.z) {
                lbl_80217090.drops[i].active = 0;
            }
        }
    }
}
