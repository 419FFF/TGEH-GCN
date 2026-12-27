#include "common.h"

void fn_8011ADAC(s32 force, s32 keep) {
    typedef struct { s32 w[10]; } Block;
    typedef struct Room Room;
    typedef struct {
        u8 unk0[0x38];
        s32 name;
    } Camera;
    typedef struct {
        Room *room;
        s32 unk4;
    } Link;
    struct Room {
        u8 unk0[0xD8];
        Camera *camera;
        u32 numLinks;
        Link links[1];
        u8 unkE8[0x27C - 0xE8];
        s32 loaded;
        s32 active;
        u32 order;
        s32 unk288;
        s32 unk28C;
        u8 unk290[0x2E4 - 0x290];
        Block block;
        u8 unk30C[4];
        s32 unk310;
    };
    typedef struct {
        u8 unk0[0x10];
        u16 buttons;
    } Pad;
    typedef struct {
        u8 unk0[0x2C];
        Camera **camera;
    } Holder;
    typedef struct {
        u8 unk0[0x2C];
        Holder *holder;
    } Actor;
    extern Block lbl_80226138[2];
    extern u8 lbl_801D0214[];
    extern u8 lbl_801D0220[];
    extern u8 lbl_801D0238[];
    extern s32 lbl_8026B998;
    extern Room *lbl_8026C5E4;
    extern Holder *lbl_8026C218;
    extern Actor *lbl_8026BE9C;
    extern s32 lbl_8026BF2C;
    extern s32 lbl_8026C228;
    extern Pad *lbl_8026C53C;
    extern Pad *lbl_8026C540;
    extern Pad *lbl_8026C544;
    extern u32 lbl_8026C5E0;
    extern Room *lbl_80225FA8[100];
    s32 fn_80133FFC(s32, u8 *);
    void fn_8011BE2C(s32, u8 *);
    s32 fn_8015FD18(void);
    s32 fn_8016EE5C(void);
    void fn_8004A0B4(void);
    void fn_8011A820(Room *);
    void fn_8011AA28(Room *);
    void fn_8011AC20(Room *);
    void fn_8011AD00(Room *);
    void fn_800AF234(Pad *);
    void fn_800AF118(Pad *);
    Camera *cur;
    Camera *prev;
    u32 i;

    if (lbl_8026B998 != 0) {
        cur = *lbl_8026C218->camera;
        if (cur == 0) {
            cur = *lbl_8026BE9C->holder->camera;
        }
    } else {
        cur = *lbl_8026BE9C->holder->camera;
    }
    prev = 0;
    if (lbl_8026C5E4 != NULL) {
        prev = lbl_8026C5E4->camera;
    }
    if ((s32)cur != (s32)prev || force != 0) {
        u32 index;

        for (index = 0; index < lbl_8026C5E0; index++) {
            if ((s32)lbl_80225FA8[index]->camera == (s32)cur) {
                break;
            }
        }
        if (keep == 0 && index < lbl_8026C5E0) {
            for (i = 0; i < lbl_8026C5E0; i++) {
                lbl_80225FA8[i]->active = 0;
            }
            lbl_80225FA8[index]->active = 1;
            for (i = 0; i < lbl_80225FA8[index]->numLinks; i++) {
                lbl_80225FA8[index]->links[i].room->active = 1;
                lbl_80225FA8[index]->links[i].room->order = i;
            }
        }
        if (index < lbl_8026C5E0) {
            lbl_8026C5E4 = lbl_80225FA8[index];
        } else {
            lbl_8026C5E4 = lbl_80225FA8[0];
        }
        if (lbl_8026C228 == 4 && prev != 0) {
            if (fn_80133FFC(cur->name, lbl_801D0214) == 0) {
                fn_8011BE2C(lbl_8026BF2C, lbl_801D0220);
            } else if (fn_80133FFC(prev->name, lbl_801D0214) == 0) {
                fn_8011BE2C(lbl_8026BF2C, lbl_801D0238);
            }
        }
        if (lbl_8026C5E4->block.w[0] != 0) {
            memcpy(&lbl_80226138[1], &lbl_80226138[0], sizeof(Block));
            memcpy(&lbl_80226138[0], &lbl_8026C5E4->block, sizeof(Block));
        }
        fn_8004A0B4();
    }
    for (i = 0; i < lbl_8026C5E0; i++) {
        if (lbl_80225FA8[i]->active == 0) {
            fn_8011A820(lbl_80225FA8[i]);
        }
    }
    {
        s32 a = fn_8015FD18();
        s32 b = fn_8016EE5C();

        if (a == 0 && b == 0) {
            Room *list[100];
            u32 n = 0;

            for (i = 0; i < lbl_8026C5E0; i++) {
                if (lbl_80225FA8[i]->active != 0 && lbl_80225FA8[i]->loaded == 0) {
                    u32 k;

                    for (k = 0; k < n; k++) {
                        if (lbl_80225FA8[i]->order < list[k]->order) {
                            u32 m;

                            for (m = n; m > k; m--) {
                                list[m] = list[m - 1];
                            }
                            break;
                        }
                    }
                    list[k] = lbl_80225FA8[i];
                    n++;
                }
            }
            for (i = 0; i < n; i++) {
                fn_8011AA28(list[i]);
            }
        }
    }
    for (i = 0; i < lbl_8026C5E0; i++) {
        if (lbl_80225FA8[i]->loaded != 0) {
            if (lbl_80225FA8[i]->unk288 == 0) {
                fn_8011AC20(lbl_80225FA8[i]);
            }
            if (lbl_80225FA8[i]->unk288 != 0 && lbl_80225FA8[i]->unk28C == 0) {
                fn_8011AD00(lbl_80225FA8[i]);
            }
        }
    }
    if (lbl_8026C5E4 != NULL && keep == 0) {
        if (lbl_8026C5E4->unk310 != 0) {
            if (lbl_8026C53C->buttons & 8) {
                if (!(lbl_8026C53C->buttons & 0x40)) {
                    fn_800AF234(lbl_8026C53C);
                }
                if (!(lbl_8026C540->buttons & 0x40)) {
                    fn_800AF234(lbl_8026C540);
                }
                if (!(lbl_8026C544->buttons & 0x40)) {
                    fn_800AF234(lbl_8026C544);
                }
            }
        } else if (!(lbl_8026C53C->buttons & 8)) {
            if (!(lbl_8026C53C->buttons & 0x40)) {
                fn_800AF118(lbl_8026C53C);
            }
            if (!(lbl_8026C540->buttons & 0x40)) {
                fn_800AF118(lbl_8026C540);
            }
            if (!(lbl_8026C544->buttons & 0x40)) {
                fn_800AF118(lbl_8026C544);
            }
        }
    }
}
