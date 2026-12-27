#include "common.h"

typedef struct {
    float m[4][4];
} Mtx_80101EB4;
typedef struct {
    char pad0[0x10];
    unsigned short flags;
    char pad12[0x1a];
    int frame;
} Node_80101EB4;
typedef struct {
    char pad0[0xb80];
    float speed;
    char padB84[0x3c];
    Node_80101EB4 *nodes[4];
    int reset;
    Mtx_80101EB4 mats[4];
    int visible[4];
} Trail_80101EB4;
extern void fn_8016FFF0(int, Mtx_80101EB4 *);
extern void fn_8016FB30(int, Mtx_80101EB4 *, int);
extern void fn_800AED80(void *);
extern void fn_800AEEA8(void *);
extern void fn_800930C0(int, int, float);
extern float lbl_8026A710;

void fn_80101EB4(Trail_80101EB4 *trail)
{
    Mtx_80101EB4 local;
    int i;

    fn_8016FFF0(trail->nodes[0]->frame, &local);
    if (trail->reset) {
        for (i = 0; i < 4; i++) {
            trail->mats[i] = local;
            trail->visible[i] = 0;
        }
        trail->reset = 0;
    }
    for (i = 0; i < 3; i++) {
        int k = 3 - i;
        *(trail->mats + k) = *(trail->mats + k - 1);
        trail->mats[k].m[3][2] += trail->speed * lbl_8026A710;
        trail->visible[k] = trail->visible[k - 1];
        fn_8016FB30(trail->nodes[k]->frame, &trail->mats[k], 0);
        if (trail->visible[k]) {
            fn_800AED80(trail->nodes[k]);
        } else {
            fn_800AEEA8(trail->nodes[k]);
        }
        fn_800930C0(trail->nodes[k]->frame, 1, (i + 1.0f) * 0.25f);
    }
    trail->mats[0] = local;
    trail->visible[0] = (trail->nodes[0]->flags & 2) == 0;
}
