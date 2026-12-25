#include "common.h"

typedef struct {
    float t;
    unsigned int state;
    float y;
} Sub_80047850;

typedef struct {
    char pad0[0x2C];
    void *unk2C;
    char pad30[0x100 - 0x30];
    Sub_80047850 sub;
} Obj_80047850;

extern void fn_8016FFF0(void *, float *);
extern void fn_8016FB30(void *, float *, int);
extern void fn_8016FEC0(void *);
extern float fn_80185B2C(void);

void fn_80047850(Obj_80047850 *obj) {
    float mtx[16];
    Sub_80047850 *s = &obj->sub;

    switch (s->state) {
    case 2:
        fn_8016FFF0(obj->unk2C, mtx);
        s->y = mtx[13];
        s->state = 1;
        break;
    case 1:
        obj->sub.t += 0.005f;
        if (obj->sub.t > 1.0f) {
            s->state = 0;
            obj->sub.t = 0.0f;
        }
        break;
    case 0:
        obj->sub.t += 0.04f;
        if (obj->sub.t > 1.0f) {
            s->state = 1;
            obj->sub.t = fn_80185B2C() * 0.9f + 0.1f;
            fn_8016FFF0(obj->unk2C, mtx);
            mtx[13] = s->y;
            fn_8016FB30(obj->unk2C, mtx, 0);
            fn_8016FEC0(obj->unk2C);
        }
        break;
    }
    fn_8016FFF0(obj->unk2C, mtx);
    mtx[13] = s->y;
    if (s->state == 0) {
        mtx[13] -= s->t * 1000.0f;
    }
    fn_8016FB30(obj->unk2C, mtx, 0);
}
