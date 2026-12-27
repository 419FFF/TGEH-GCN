#include "common.h"

typedef struct { char pad0[0x2c]; void *model; char pad30[0x38 - 0x30]; f32 height; } Obj_100CCC;
typedef struct {
    char pad0[0xc];
    int state;
    Obj_100CCC *obj;
    char pad14[0x1c - 0x14];
    f32 y;
    char pad20[0x2c - 0x20];
    f32 val;
    char pad30[0x74 - 0x30];
} Entry_100CCC;
typedef struct {
    char pad0[0x2e0];
    Entry_100CCC entries[18];
    Entry_100CCC extra;
    char padB7C[0xb80 - 0xb7c];
    f32 speed;
} Manager_100CCC;
extern void fn_80100B60(Manager_100CCC *, Entry_100CCC *);
extern void fn_8016FEC0(void *);

void fn_80100CCC(Manager_100CCC *mgr, Entry_100CCC *target)
{
    int i;
    int found = 0;
    f32 speed;
    f32 sum;

    for (i = 17; i >= 0; i--) {
        if (found) {
            mgr->entries[i].val = 0.0f;
            mgr->entries[i].state = 5;
        } else {
            mgr->entries[i].state = 1;
            if (target == &mgr->entries[i]) {
                found = 1;
            }
        }
    }
    speed = mgr->speed;
    sum = 0.0f;
    fn_80100B60(mgr, &mgr->extra);
    fn_8016FEC0(mgr->extra.obj->model);
    i = 17;
    do {
        if (mgr->entries[i].state == 1) {
            sum += mgr->entries[i + 1].obj->height;
            sum += mgr->entries[i].obj->height;
            mgr->entries[i].val = speed;
            mgr->entries[i].y = *(f32 *)((char *)mgr + 0xb24) - sum;
            fn_80100B60(mgr, &mgr->extra);
            fn_8016FEC0(mgr->entries[i].obj->model);
        }
    } while (i-- != 0);
}
