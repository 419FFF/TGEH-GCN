#include "common.h"

typedef struct { char pad0[8]; f32 unk8; f32 unkC; } WaterTex;
typedef struct { char pad0[8]; WaterTex *tex; } WaterModel;
typedef struct { char pad0[0x2A]; u16 lock; } WaterNode;
typedef struct { char pad0[0xD8]; WaterNode *node; } WaterObj;
extern WaterObj *lbl_80221644[];
extern s32 lbl_80221678[];
extern u32 lbl_802216AC[];
extern f32 lbl_802216E0[];
extern s32 lbl_80221714[];
extern s32 lbl_8022172C[];
extern f32 lbl_80221744[];
extern void *lbl_8026BF2C;
extern void fn_800FC348(s32, s32);
extern void fn_800FC4CC(s32);
extern void fn_800FCCB0(void);
extern void fn_8011BE2C(void *, const char *);
extern void fn_801569F0(s32, f32);
extern WaterModel *fn_8015FC90(void *, s32);
extern void fn_8016FB30(s32, f32 (*)[4], s32);
extern void fn_80185D18(f32 *, s32);
extern void fn_80185DC8(f32 *, s32);
extern void fn_80186980(f32 (*)[4]);
extern void fn_80186B1C(f32 (*)[4], f32 (*)[4]);
extern void fn_801878C8(f32 (*)[4], f32, f32, f32);

void fn_800FCD34(void)
{
    f32 pos[4][4];
    f32 mtx[4][4];
    u32 i;

    for (i = 0; i < 13; i++) {
        WaterObj *obj = lbl_80221644[i];
        WaterModel *model = fn_8015FC90(obj->node, 0);

        if (model != 0) {
            model->tex->unk8 = 0.0f;
            model->tex->unkC = 0.0f;
            obj->node->lock--;
        }
    }
    for (i = 0; i < 6; i++) {
        if (lbl_8022172C[i] == 2) {
            lbl_80221744[i] -= 0.015f;
            if (lbl_80221744[i] < -0.15707964f) {
                lbl_80221744[i] = -0.15707964f;
                lbl_8022172C[i] = 0;
                fn_800FC4CC(i);
            }
        } else if (lbl_8022172C[i] == 3) {
            lbl_80221744[i] += 0.015f;
            if (lbl_80221744[i] > 0.15707964f) {
                lbl_80221744[i] = 0.15707964f;
                lbl_8022172C[i] = 1;
                fn_800FC4CC(i);
            }
        }
        fn_80186980(mtx);
        fn_801878C8(mtx, lbl_80221744[i], 0.0f, 0.0f);
        fn_80186980(pos);
        fn_80185DC8(pos[3], lbl_80221714[i]);
        fn_80186B1C(pos, mtx);
        fn_80185D18(pos[3], lbl_80221714[i]);
        fn_8016FB30(lbl_80221714[i], pos, 0);
    }
    fn_80186980(pos);
    for (i = 0; i < 13; i++) {
        WaterObj *obj = lbl_80221644[i];

        if (fn_8015FC90(obj->node, 0) != 0) {
            switch (lbl_802216AC[i]) {
            case 0:
                lbl_802216E0[i] = 0.0f;
                break;
            case 1:
                lbl_802216E0[i] += 0.005f;
                if (lbl_802216E0[i] > 0.48f) {
                    lbl_802216E0[i] = 0.5f;
                    lbl_802216AC[i] = 2;
                    if (i == 0) {
                        fn_800FC348(0, 1);
                        fn_800FC4CC(3);
                    }
                    if (i == 1) {
                        fn_800FC348(2, 1);
                        fn_800FC4CC(5);
                    }
                    if (i == 2) {
                        fn_800FC348(1, 1);
                        fn_800FC4CC(4);
                    }
                    if (i == 3) {
                        fn_800FC348(0xD, 1);
                    }
                    if (i == 4) {
                        fn_800FC348(0xE, 1);
                    }
                    if (i == 5) {
                        fn_800FC348(0xF, 1);
                    }
                    if (i == 6) {
                        fn_800FC348(0x10, 1);
                    }
                    if (i == 7) {
                        fn_800FC348(0x11, 1);
                    }
                    if (i == 8) {
                        fn_800FC348(0x12, 1);
                    }
                    if (i == 9) {
                        fn_800FC348(5, 1);
                        fn_800FC348(8, 1);
                        fn_800FC348(9, 0);
                        fn_800FC348(0xA, 1);
                        fn_800FC4CC(0);
                        fn_800FC4CC(1);
                        fn_8011BE2C(lbl_8026BF2C, "ChangeWaterHieght");
                    }
                    if (i == 0xB) {
                        fn_800FC348(3, 1);
                        fn_800FC348(6, 1);
                        fn_800FC348(0xA, 0);
                        fn_800FC348(0xB, 1);
                        fn_800FC4CC(1);
                        fn_800FC4CC(2);
                        fn_8011BE2C(lbl_8026BF2C, "ChangeWaterHieght");
                    }
                    if (i == 0xA) {
                        fn_800FC348(4, 1);
                        fn_800FC348(7, 1);
                        fn_800FC348(0xB, 0);
                        fn_800FC4CC(2);
                        fn_8011BE2C(lbl_8026BF2C, "ChangeWaterHieght");
                    }
                    if (i == 0xC) {
                        fn_800FC348(0xC, 1);
                    }
                }
                break;
            case 2:
                lbl_802216E0[i] = 0.5f;
                break;
            case 3:
                lbl_802216E0[i] += 0.005f;
                if (lbl_802216E0[i] > 0.98f) {
                    lbl_802216E0[i] = 0.0f;
                    lbl_802216AC[i] = 0;
                    if (i == 0) {
                        fn_800FC348(0, 0);
                        fn_800FC4CC(3);
                    }
                    if (i == 1) {
                        fn_800FC348(2, 0);
                        fn_800FC4CC(5);
                    }
                    if (i == 2) {
                        fn_800FC348(1, 0);
                        fn_800FC4CC(4);
                    }
                    if (i == 3) {
                        fn_800FC348(0xD, 0);
                    }
                    if (i == 4) {
                        fn_800FC348(0xE, 0);
                    }
                    if (i == 5) {
                        fn_800FC348(0xF, 0);
                    }
                    if (i == 6) {
                        fn_800FC348(0x10, 0);
                    }
                    if (i == 7) {
                        fn_800FC348(0x11, 0);
                    }
                    if (i == 8) {
                        fn_800FC348(0x12, 0);
                    }
                    if (i == 9) {
                        fn_800FC348(5, 0);
                        fn_800FC348(8, 0);
                    }
                    if (i == 0xA) {
                        fn_800FC348(4, 0);
                        fn_800FC348(7, 0);
                    }
                    if (i == 0xB) {
                        fn_800FC348(3, 0);
                        fn_800FC348(6, 0);
                    }
                    if (i == 0xC) {
                        fn_800FC348(0xC, 0);
                    }
                }
                break;
            }
            pos[2][0] = 0.0f;
            pos[2][1] = 0.0f;
            fn_801569F0(lbl_80221678[i], (1.0f - lbl_802216E0[i]) * 100.0f);
            obj->node->lock--;
        }
    }
    fn_800FCCB0();
}
