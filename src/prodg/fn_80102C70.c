#include "common.h"

typedef struct FxVec {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} FxVec;

typedef struct FxNode {
    u8 unk0[0x2C];
    void *model;
} FxNode;

typedef struct FxItem {
    s32 state;
    FxNode *node;
    void *anim;
    f32 time;
    f32 vel[3];
    f32 life;
    f32 dist;
    f32 scale;
} FxItem;

typedef struct FxOwner {
    u8 unk0[0xB80];
    f32 unkB80;
    u8 unkB84[0x20];
    FxNode *unkBA4;
    u8 unkBA8[0x1E8];
    FxItem items[3];
    u8 unkE08[0xC];
    f32 timer;
} FxOwner;

extern f32 lbl_8026A710;
s32 fn_80102B5C(void *self, FxOwner *owner);
void fn_80102C00(FxVec *q, f32 angle);
void fn_80102C30(FxItem *item);
f32 fn_80185B2C(void);
void fn_80042B98(void *anim, f32 *time, FxVec *pos, FxVec *rot, s32 n, f32 dist);
void fn_80186980(FxVec *q);
void fn_801700B4(void *model, s32 *bone);
void fn_80187210(FxVec *v, s32 bone);
void fn_8018702C(FxVec *v, s32 bone);
void fn_8016FB30(void *model, FxVec *q, s32 flag);
void fn_8016FEC0(void *model);
void fn_8016FFF0(void *model, FxVec *q);
void fn_80170440(void *model, s32 flag);
void fn_8018628C(f32 *dst, FxVec *src);
void fn_80186448(FxVec *dst, f32 *src, f32 scale);
void fn_80185D18(FxVec *dst, FxVec *src);

static inline void copyVec(FxVec *dst, FxVec *src)
{
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
}

void fn_80102C70(void *self, FxOwner *owner)
{
    FxVec pos;
    FxVec rot;
    FxVec quat;
    FxVec pos2;
    FxVec rot2;
    FxVec last;
    s32 bone;
    s32 bone2;
    s32 bone3;
    s32 i;

    owner->timer -= lbl_8026A710;
    if (owner->timer < 0.0f && fn_80102B5C(self, owner)) {
        owner->timer = fn_80185B2C() + 0.25f;
    }

    for (i = 0; i != 3; i++) {
        switch (owner->items[i].state) {
        case 0:
            break;
        case 1:
            owner->items[i].life = 3.0f;
            owner->items[i].dist = 300.0f;
            owner->items[i].scale = 0.02f;
            owner->items[i].state = 2;
            owner->items[i].time = 0.0f;
            fn_80042B98(owner->items[i].anim, &owner->items[i].time, &pos, &rot, 3, 0.0f);
            fn_80186980(&quat);
            fn_80102C00(&quat, owner->items[i].scale);
            fn_801700B4(owner->unkBA4->model, &bone);
            fn_80187210(&pos, bone);
            copyVec(&last, &pos);
            fn_8016FB30(owner->items[i].node->model, &quat, 0);
            fn_8016FEC0(owner->items[i].node->model);
            fn_80170440(owner->items[i].node->model, 1);
        case 2:
            owner->items[i].dist += lbl_8026A710 * 200.0f;
            owner->items[i].scale += lbl_8026A710 * 0.1f;
            if (owner->items[i].scale > 0.1f) {
                owner->items[i].scale = 0.1f;
            }
            fn_8016FFF0(owner->items[i].node->model, &pos);
            fn_80102C00(&pos, owner->items[i].scale);
            fn_80042B98(owner->items[i].anim, &owner->items[i].time, &pos2, &rot2, 3, owner->items[i].dist);
            fn_801700B4(owner->unkBA4->model, &bone2);
            fn_80187210(&pos2, bone2);
            fn_8018702C(&rot2, bone2);
            fn_8016FB30(owner->items[i].node->model, &pos, 0);
            if (owner->items[i].time > 1.7f) {
                fn_80042B98(owner->items[i].anim, &owner->items[i].time, &pos2, &last, 3, 0.0f);
                fn_801700B4(owner->unkBA4->model, &bone3);
                fn_80187210(&pos2, bone3);
                fn_8018702C(&last, bone3);
                last.y = 0.0f;
                fn_8018628C(owner->items[i].vel, &last);
                owner->items[i].state = 3;
                owner->items[i].dist += owner->unkB80;
            }
            owner->items[i].life -= lbl_8026A710;
            if (owner->items[i].life < 0.0f) {
                fn_80102C30(&owner->items[i]);
            }
            break;
        case 3:
            owner->items[i].dist *= 0.98f;
            owner->items[i].life -= lbl_8026A710;
            if (owner->items[i].life < 0.0f) {
                fn_80102C30(&owner->items[i]);
            }
            fn_8016FFF0(owner->items[i].node->model, &pos);
            fn_80186448(&rot2, owner->items[i].vel, lbl_8026A710 * owner->items[i].dist);
            rot2.y += 0.25f;
            fn_80185D18(&pos2, &rot2);
            fn_8016FB30(owner->items[i].node->model, &pos, 0);
            break;
        }
    }
}
