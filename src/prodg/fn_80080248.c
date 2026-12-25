#include "common.h"

typedef struct {
    float x, y, z;
} Vec_80080248;
typedef struct {
    int pad[3];
    Vec_80080248* v;
} Obj_80080248;
typedef struct {
    float m[4][4];
} Mtx_80080248;
extern char* lbl_801FD440[];
void fn_8016FFF0(void*, Mtx_80080248*);
float fn_80185B2C(void);

void fn_80080248(void* p) {
    Obj_80080248* o = *(Obj_80080248**)(*(char**)((char*)p + 0x50) + 0x2C);
    Mtx_80080248 m;
    int i;

    fn_8016FFF0(*(void**)(lbl_801FD440[0] + 0x2C), &m);
    for (i = 0; i < 5; i++) {
        o->v[i].x = 2.0f * ((fn_80185B2C() - 0.5f) * 0.4f + m.m[2][0]);
        o->v[i].y = 2.0f * fn_80185B2C() + 2.0f;
        o->v[i].z = 2.0f * ((fn_80185B2C() - 0.5f) * 0.4f + m.m[2][2]);
    }
}
