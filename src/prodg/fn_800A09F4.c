#include "common.h"

typedef struct { float x0; int x4; float x8; float xC; } State800A09F4;
typedef struct { char pad0[0x20]; float x20; char pad24[0x34]; } Elem800A09F4;
typedef struct {
    char pad0[0x54];
    char x54[0x108];
    unsigned int count;
    Elem800A09F4 *elems;
    char pad164[0x18];
    State800A09F4 *state;
} Obj800A09F4;
typedef struct { char pad0[0x30]; char pos[4]; float x34; } Ent800A09F4;
extern struct { char pad[0x100]; int *mode; } *lbl_8026BE9C;
extern signed char lbl_8026BDDC;
extern void fn_800A5064(void *, int *, int);
extern int fn_800A6B00(int);
extern void fn_8015C63C(void *, float);
extern void fn_80170440(void *, int);
void fn_800A09F4(Obj800A09F4 *obj, void *node, Ent800A09F4 *ent) {
    State800A09F4 *state = obj->state;
    int hit;
    int active = 0;
    unsigned int i;
    int *mode;

    fn_800A5064(ent->pos, &hit, 0);
    mode = lbl_8026BE9C->mode;
    if (mode && (*mode == 0x10 || *mode == 0x11 || *mode == 0x12 || *mode == 0x13 || *mode == 0x17 || *mode == 0x16)) {
        active = 1;
    }
    if (!hit) {
        active = state->x4;
    } else if (active && fn_800A6B00(hit)) {
        active = 0;
    }
    if (state->x8 > 0.0f) {
        state->x8 -= 0.025f;
        if (state->x8 < 0.0f) {
            fn_8015C63C(obj->x54, 100000.0f);
            state->x8 = 0.0f;
        }
    } else if (!state->x4 && active) {
        state->x8 = 0.2f;
        state->xC = ent->x34;
    } else {
        fn_8015C63C(obj->x54, 0.0f);
    }
    state->x4 = active;
    ent->x34 = state->xC;
    for (i = 0; i < obj->count; i++) {
        if (obj->elems[i].x20 != 0.0f) {
            break;
        }
    }
    if (i == obj->count) {
        if (lbl_8026BDDC < 0x14) {
            lbl_8026BDDC++;
        } else {
            fn_80170440(node, 0);
            lbl_8026BDDC = 0;
        }
    } else {
        lbl_8026BDDC = 0;
    }
}
