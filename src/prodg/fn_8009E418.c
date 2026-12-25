#include "common.h"

typedef struct { float m[4][4]; } Mtx_9E418;
typedef struct { void **unk0[0x2C / 4]; void **child; } Obj_9E418;
typedef struct { char pad[0x54]; int unk54; } Emit_9E418;
typedef struct {
    Obj_9E418 *obj;
    char *emit;
    void *owner;
    int age;
    int unk10;
} Slot_9E418;
typedef struct {
    char pad0[0x2C];
    void *unk2C;
    char pad30[0x98 - 0x30];
    void *unk98;
} Owner_9E418;
typedef struct { char pad[0xD8]; void *unkD8; } Scene_9E418;
extern Slot_9E418 lbl_8020674C[];
extern int lbl_8026BDC0;
extern void fn_80158B90(void *, void *, Mtx_9E418 *);
extern void fn_8016FFF0(void *, Mtx_9E418 *);
extern void fn_80186A68(Mtx_9E418 *, Mtx_9E418 *, Mtx_9E418 *);
extern void fn_8016EFA4(Obj_9E418 *, void *);
extern void fn_8016FB30(Obj_9E418 *, Mtx_9E418 *, int);
extern void fn_8016FEC0(Obj_9E418 *);
extern Scene_9E418 *fn_8011B348(void *);
extern void fn_8016F350(void *, Obj_9E418 *, int);
extern void fn_8015C63C(char *, float);
extern void fn_8015D940(char *);

void fn_8009E418(Owner_9E418 *owner, void *bone_id, float y) {
    Slot_9E418 *slot = 0;
    int oldest = 999;
    int i;
    Mtx_9E418 parent;
    Mtx_9E418 bone;
    Mtx_9E418 world;

    for (i = 0; i < 5; i++) {
        if (lbl_8020674C[i].age < oldest) {
            oldest = lbl_8020674C[i].age;
            slot = &lbl_8020674C[i];
        }
    }
    fn_80158B90(owner->unk98, bone_id, &bone);
    fn_8016FFF0(owner->unk2C, &parent);
    fn_80186A68(&world, &bone, &parent);
    world.m[0][0] = 1.0f;
    world.m[0][1] = 0.0f;
    world.m[0][2] = 0.0f;
    world.m[1][0] = 0.0f;
    world.m[1][1] = 1.0f;
    world.m[1][2] = 0.0f;
    world.m[2][0] = 0.0f;
    world.m[2][1] = 0.0f;
    world.m[2][2] = 1.0f;
    world.m[3][1] += y;
    if (slot->obj->child != 0) {
        fn_8016EFA4(slot->obj, *slot->obj->child);
    }
    fn_8016FB30(slot->obj, &world, 0);
    fn_8016FEC0(slot->obj);
    fn_8016F350(fn_8011B348(owner->unk2C)->unkD8, slot->obj, 8);
    slot->owner = owner;
    slot->unk10 = 0;
    slot->age = lbl_8026BDC0;
    fn_8015C63C(slot->emit + 0x54, 4.0f);
    fn_8015D940(slot->emit);
    if (++lbl_8026BDC0 > 5) {
        lbl_8026BDC0 = 0;
    }
}