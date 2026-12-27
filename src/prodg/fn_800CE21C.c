#include "common.h"

typedef struct {
    f32 m[4][4];
} MtxCE21C;

typedef struct {
    u8 pad0[0x2C];
    void *node;
} ObjCE21C;

typedef struct {
    ObjCE21C *owner;
    void *object;
    MtxCE21C matrix;
    u8 pad48[0xDC];
    f32 yaw;
    f32 height;
    f32 top;
    u8 pad130[4];
    s32 state;
    u8 pad138[0xC];
    s32 active;
    u8 pad148[4];
} ItemCE21C;

typedef struct {
    s32 done;
    u8 pad4[0x10];
    s32 doneB;
    u8 pad18[0x10];
    s32 doneC;
    u8 pad2C[0x10];
} SlotCE21C;

typedef struct {
    s32 unk0;
    ItemCE21C items[3];
    u8 pad3E8[0x1328 - 0x3E8];
    SlotCE21C slots[3];
    u8 pad13DC[0x16B0 - 0x13DC];
    s32 unk16B0;
    u8 pad16B4[0x173C - 0x16B4];
    s32 paused;
    f32 delay;
    u8 pad1744[0x17CC - 0x1744];
    s32 busy;
    s32 ready;
    u8 pad17D4[0x1860 - 0x17D4];
    s32 flaming;
    s32 firing;
    s32 steaming;
    f32 timer;
    u8 pad1870[0x2360 - 0x1870];
    s32 current;
    u8 pad2364[4];
    MtxCE21C camera;
} MgrCE21C;

typedef struct {
    s32 state;
    u8 pad4[0x418];
    f32 speed;
    ObjCE21C *emitter;
} SoundCE21C;

typedef struct {
    u8 pad0[0x2C];
    void *node;
    u8 pad30[0xD0];
    SoundCE21C *sound;
    u8 pad104[0x61];
    u8 dead;
} PlayerCE21C;

extern s32 fn_80003E3C(PlayerCE21C *);
extern void fn_8005B068(s32);
extern void fn_8005D96C(s32);
extern ObjCE21C *fn_800ADFD8(const char *);
extern s32 fn_800CDAA8(ItemCE21C *);
extern void fn_800CDC54(ItemCE21C *);
extern void fn_800CDE28(ItemCE21C *);
extern void fn_800CE198(ItemCE21C *);
extern void fn_800CE200(ItemCE21C *);
extern void fn_800CFF5C(ItemCE21C *);
extern void fn_800F0BAC(void *, MtxCE21C *);
extern s32 fn_8011BE2C(ObjCE21C *, const char *);
extern void fn_8016FB30(void *, MtxCE21C *, s32);
extern void fn_8016FFF0(void *, MtxCE21C *);
extern void fn_801700B4(void *, void **);
extern void fn_80186A68(MtxCE21C *, MtxCE21C *, void *);
extern void fn_80186E18(MtxCE21C *, void *, void *);
extern void fn_801878C8(MtxCE21C *, f32, f32, f32);
extern f32 lbl_8026A710, lbl_8026A8BC, lbl_8026C2CC;
extern PlayerCE21C *lbl_8026BE9C;
extern ObjCE21C *lbl_8026BEC0;
extern MgrCE21C *lbl_8026C2BC;
extern s32 lbl_8026C2E8;

static inline void steamOff(void)
{
    fn_8011BE2C(fn_800ADFD8("totemdot.dotflameemitter"), "SteamOff");
    lbl_8026A8BC = 0.0f;
    fn_8011BE2C(fn_800ADFD8("totemdot.flamehitswoodemitter"), "SteamOff");
}

static inline void burnPlayer(PlayerCE21C *player, ObjCE21C *emitter)
{
    SoundCE21C *sound = player->sound;

    if ((u32)(sound->state - 0x25) > 1) {
        sound->emitter = emitter;
        sound->state = 0x25;
        sound->speed = 1.0f;
    }
}

static inline void finishSlot(MgrCE21C *mgr, ItemCE21C *item)
{
    lbl_8026C2CC += lbl_8026A710;
    if (lbl_8026C2CC > 2.0f) {
        mgr->unk16B0 = 0;
        item->state = 9;
        lbl_8026C2CC = 0.0f;
    }
}

void fn_800CE21C(void)
{
    s32 done = 1;
    MgrCE21C *mgr = lbl_8026C2BC;
    s8 i;

    for (i = 0; i < 3; i++) {
        ItemCE21C *item = &mgr->items[i];
        MtxCE21C mtx;
        MtxCE21C rel;
        void *a;
        void *b;
        s8 j;

        if (lbl_8026BEC0 == item->owner) {
            fn_801700B4(lbl_8026BE9C->node, &a);
            fn_801700B4(item->owner->node, &b);
            fn_80186E18(&rel, a, b);
        }
        if (!item->active) {
            continue;
        }
        switch (item->state) {
        case 1:
            break;
        case 3:
            break;
        case 8:
            switch (mgr->current) {
            case 0:
                if (mgr->paused == 0 && mgr->delay >= 0.0f) {
                    mgr->delay -= lbl_8026A710;
                }
                for (j = 0; j < 3; j++) {
                    if (mgr->slots[j].done != 1) {
                        done = 0;
                    }
                }
                if (done) {
                    finishSlot(mgr, item);
                } else if (mgr->delay < 0.0f && fn_800CDAA8(item)) {
                    fn_800CDC54(item);
                    mgr->delay = 1.0f;
                }
                break;
            case 1:
                if (mgr->busy) {
                    if (mgr->ready) {
                        fn_800CDAA8(item);
                    }
                    fn_800CDE28(item);
                }
                if (!mgr->busy && lbl_8026C2E8 == 4) {
                    fn_800CE198(item);
                }
                for (j = 0; j < 3; j++) {
                    if (mgr->slots[j].doneB != 1) {
                        done = 0;
                    }
                }
                if (done) {
                    finishSlot(mgr, item);
                }
                break;
            case 2:
                for (j = 0; j < 3; j++) {
                    if (mgr->slots[j].doneC != 1) {
                        done = 0;
                    }
                }
                if (done) {
                    lbl_8026C2CC += lbl_8026A710;
                    if (lbl_8026C2CC > 2.0f) {
                        MtxCE21C target;

                        fn_8016FFF0(fn_800ADFD8("BaseOfTotemPole")->node, &target);
                        lbl_8026C2E8 = 8;
                        fn_8005D96C(0);
                        fn_8005B068(1);
                    }
                } else {
                    if (mgr->flaming) {
                        if (mgr->firing && fn_800CDAA8(item)) {
                            if (!mgr->steaming) {
                                fn_8011BE2C(fn_800ADFD8("totemdot.dotflameemitter"), "SteamOn");
                                mgr->timer = 0.0f;
                                mgr->steaming = 1;
                            }
                            if (mgr->timer > 0.2f && !fn_80003E3C(lbl_8026BE9C)) {
                                MtxCE21C flame;
                                MtxCE21C body;

                                fn_8016FFF0(fn_800ADFD8("totemdot.dotflameemitter")->node, &flame);
                                fn_8016FFF0(lbl_8026BE9C->node, &body);
                                if (flame.m[3][1] - body.m[3][1] > 20.0f && !lbl_8026BE9C->dead) {
                                    steamOff();
                                    burnPlayer(lbl_8026BE9C, fn_800ADFD8("totemdot"));
                                    mgr->timer = 0.0f;
                                    mgr->steaming = 0;
                                    mgr->firing = 0;
                                }
                            }
                        }
                        mgr->timer += lbl_8026A710;
                        if (mgr->steaming) {
                            if (mgr->timer > 2.0f) {
                                steamOff();
                            }
                            if (mgr->timer > 2.2f) {
                                mgr->timer = 0.0f;
                                mgr->steaming = 0;
                                mgr->firing = 0;
                            }
                        } else if (mgr->timer > 1.5f) {
                            mgr->firing = 1;
                        }
                    }
                    if (!mgr->flaming && lbl_8026C2E8 == 7) {
                        fn_800CE200(item);
                        mgr->firing = 1;
                    }
                }
                break;
            }
            fn_8016FFF0(item->object, &mgr->camera);
            break;
        case 4:
            item->height = 0.0f;
            item->state = 5;
            break;
        case 5:
            item->height += 2.0f;
            fn_8016FFF0(item->object, &mtx);
            mtx.m[3][1] += item->height;
            if (mtx.m[3][1] > item->top) {
                mtx.m[3][1] = item->top;
                item->state = 6;
            }
            fn_8016FB30(item->object, &mtx, 0);
            break;
        case 6:
            if (mgr->current == i) {
                fn_800CFF5C(item);
                item->state = 8;
            } else {
                item->state = 0;
            }
            break;
        case 7:
            break;
        }
        fn_8016FFF0(item->object, &mtx);
        fn_801878C8(&mtx, 0.0f, item->yaw, 0.0f);
        fn_8016FB30(item->object, &mtx, 0);
        fn_800F0BAC(item->object, &item->matrix);
        if (lbl_8026BEC0 == item->owner) {
            MtxCE21C world;
            MtxCE21C *worldPtr = &world;
            void *d;

            fn_801700B4(item->owner->node, &d);
            fn_80186A68(worldPtr, &rel, d);
            fn_8016FB30(lbl_8026BE9C->node, worldPtr, 0);
        }
    }
}
