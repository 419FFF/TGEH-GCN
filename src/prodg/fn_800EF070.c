#include "common.h"

typedef struct {
    int model;
    unsigned char active;
    float pos[3];
    float vel[3];
    float rot[3];
    float spin[3];
    char pad[8];
} Ent_800EF070;
extern Ent_800EF070 lbl_8021D150[];
extern void fn_8016FFF0(int, float *);
extern float fn_800ABAC8(void);
extern void fn_801878C8(float *, float, float, float);
extern void fn_8016FB30(int, float *, int);
extern void fn_8016FEC0(int);

static inline void copy3_800EF070(float *d, float *s) {
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}

static inline void set3_800EF070(float *d, float x, float y, float z) {
    d[0] = x;
    d[1] = y;
    d[2] = z;
}

int fn_800EF070(float *at, float *pos) {
    float mtx[16];
    Ent_800EF070 *e;
    int i;
    for (i = 0; i < 16; i++) {
        e = &lbl_8021D150[i];
        if (!e->active) {
            fn_8016FFF0(e->model, mtx);
            copy3_800EF070(&mtx[12], at);
            set3_800EF070(e->spin, 0.0f, 0.0f, fn_800ABAC8() * 3.14159265f * 2.0f - 3.14159265f);
            set3_800EF070(e->rot, 1.57079632f, 0.0f, fn_800ABAC8() * 3.14159265f * 2.0f - 3.14159265f);
            fn_801878C8(mtx, e->rot[0], e->rot[1], e->rot[2]);
            fn_8016FB30(e->model, mtx, 0);
            fn_8016FEC0(e->model);
            copy3_800EF070(e->pos, pos);
            set3_800EF070(e->vel, 0.0f, 0.0f, 0.0f);
            e->active = 1;
            return 1;
        }
    }
    return 0;
}
