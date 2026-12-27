#include "common.h"

typedef struct Obj_1011BC {
    u8 pad0[0x2C];
    void *model;
    u8 pad30[0xF4 - 0x30];
    f32 radius;
} Obj_1011BC;

typedef struct Part_1011BC {
    Obj_1011BC *obj;
    u8 pad4[8];
    s32 mask;
} Part_1011BC;

typedef struct Owner_1011BC {
    u8 pad0[0x2C4];
    Part_1011BC *parts[4];
} Owner_1011BC;

typedef struct Boss_1011BC {
    u8 pad0[0x100];
    Owner_1011BC *owner;
} Boss_1011BC;

typedef struct Vec3_1011BC {
    f32 x, y, z;
} Vec3_1011BC;

extern Boss_1011BC *fn_800AE5E0(const char *);
extern Obj_1011BC *lbl_8026BE9C;
extern s32 lbl_8026AAD4;
extern Vec3_1011BC lbl_801E2BD0[];
extern void fn_80100754(Boss_1011BC *, f32);
extern void fn_8016FFF0(void *, f32 (*)[4]);
extern f32 fn_8018566C(f32);
extern void fn_80185D18(f32 *, Vec3_1011BC *);
extern void fn_80185E34(f32 *, f32 *, f32 *);

void fn_801011BC(void) {
    f32 local[4][4];
    f32 mtx[4][4];
    f32 diff[4];
    Boss_1011BC *boss;
    Owner_1011BC *owner;
    f32 limit;
    s32 i;
    s32 k;
    s32 bit;
    s32 mask;

    boss = fn_800AE5E0("trainboss");
    owner = boss->owner;
    fn_8016FFF0(lbl_8026BE9C->model, mtx);
    limit = lbl_8026BE9C->radius * 2.0f;
    for (i = 0; i < lbl_8026AAD4; i++) {
        mask = owner->parts[i]->mask;
        bit = 1;
        for (k = 0; k < 14; k++) {
            if (mask & bit) {
                fn_8016FFF0(owner->parts[i]->obj->model, local);
                fn_80185D18(local[3], &lbl_801E2BD0[k]);
                fn_80185E34(diff, local[3], mtx[3]);
                if (fn_8018566C(diff[2]) < 100.0f && diff[1] > 0.0f && diff[1] < limit) {
                    fn_80100754(boss, 0.5f);
                }
            }
            bit += bit;
        }
    }
}
