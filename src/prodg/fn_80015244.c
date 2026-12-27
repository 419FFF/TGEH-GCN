#include "common.h"

typedef struct Anim80015244 {
    int waiting;
    char pad4[4];
    char x8[0x94];
    float delay;
    float range;
    float time;
    char padA8[0xC];
    int playSound;
} Anim80015244;

typedef struct Obj80015244 {
    char pad0[0x2C];
    void *x2C;
    char pad30[0xD0];
    Anim80015244 *data;
} Obj80015244;

extern void fn_8016FB30(void *, void *, int);
extern void fn_8016FEC0(void *);
extern void fn_80170440(void *, int);
extern float fn_80185B2C(void);

void fn_80015244(Obj80015244 *obj, int resume)
{
    Anim80015244 *a = obj->data;

    if (!resume) {
        fn_8016FB30(obj->x2C, a->x8, 1);
        fn_8016FEC0(obj->x2C);
    }
    if (a->range > 0.0f) {
        if (a->playSound) {
            fn_80170440(obj->x2C, 0);
        }
        a->time = a->range * fn_80185B2C() + a->delay;
        a->waiting = 0;
    } else if (a->delay > 0.0f) {
        if (a->playSound) {
            fn_80170440(obj->x2C, 0);
        }
        a->time = a->delay;
        a->waiting = 0;
    } else {
        a->time = 0.0f;
        a->waiting = 1;
    }
}
