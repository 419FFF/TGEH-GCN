#include "common.h"

typedef struct { char pad0[0x54]; float x; float y; float z; } Obj71F34;
typedef struct { char pad0[0x2c]; int unk2C; } Player71F34;
extern Player71F34* lbl_8026BE9C;
extern int lbl_8026A510;
extern Obj71F34* lbl_801FD1AC[];
extern void fn_8016FFF0(int, float*);
extern void fn_80185E58(float*, float*, void*);
extern void fn_80187264(float*, float*, void*);
extern float fn_8018566C(float);

int fn_80071F34(void) {
    float m[16];
    float v[4];
    float d[4];
    int i;

    fn_8016FFF0(lbl_8026BE9C->unk2C, m);
    for (i = 0; i < lbl_8026A510; i++) {
        fn_80185E58(v, &m[12], (char*)lbl_801FD1AC[i] + 0x48);
        fn_80187264(d, v, lbl_801FD1AC[i]);
        if (fn_8018566C(d[0]) < lbl_801FD1AC[i]->x && fn_8018566C(d[1]) < lbl_801FD1AC[i]->y && fn_8018566C(d[2]) < lbl_801FD1AC[i]->z) {
            return 1;
        }
    }
    return 0;
}
