#include "common.h"

struct Mtx44 { float m[4][4]; };
struct Debris {
    int d;
    struct Mtx44 *obj;
    float vx, vy, vz;
    float a, b, c;
};
struct DebrisState {
    char pad0[8];
    int done;
    int padC;
    float time;
};
extern struct DebrisState *lbl_8026C3D8;
extern struct Debris lbl_8022002C[10];
extern float lbl_8026A710;
void fn_80186980(struct Mtx44 *);
void fn_801878C8(struct Mtx44 *, float, float, float);
void fn_80186B1C(struct Mtx44 *, struct Mtx44 *);
void fn_800F0988(struct Mtx44 *, int);

void fn_800F6880(void)
{
    struct DebrisState *g = lbl_8026C3D8;
    struct Mtx44 m;
    int i;

    g->time += lbl_8026A710;
    for (i = 0; i < 10; i++) {
        lbl_8022002C[i].vy -= lbl_8026A710 * 1500.0f;
        lbl_8022002C[i].obj->m[3][0] += lbl_8022002C[i].vx * lbl_8026A710;
        lbl_8022002C[i].obj->m[3][1] += lbl_8022002C[i].vy * lbl_8026A710;
        lbl_8022002C[i].obj->m[3][2] += lbl_8022002C[i].vz * lbl_8026A710;
        fn_80186980(&m);
        fn_801878C8(&m, lbl_8022002C[i].a, lbl_8022002C[i].b, lbl_8022002C[i].c);
        fn_80186B1C(&m, lbl_8022002C[i].obj);
        *lbl_8022002C[i].obj = m;
        fn_800F0988(lbl_8022002C[i].obj, lbl_8022002C[i].d);
    }
    if (g->time > 3.0f) {
        g->done = 1;
    }
}
