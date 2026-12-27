#include "common.h"

typedef struct {
    u8 pad0[0x2C];
    void *model;
} LevelFC598;

extern LevelFC598 *lbl_8026BF2C;
extern s32 lbl_8026C3F0;

extern void *lbl_80221644[13];
extern void *lbl_802215AC[19];
extern s32 lbl_802215F8[19];
extern s32 lbl_80221678[13];
extern s32 lbl_802216AC[13];
extern f32 lbl_802216E0[13];
extern void *lbl_80221714[6];
extern s32 lbl_8022172C[6];
extern f32 lbl_80221744[6];

extern const char lbl_801CDB28[], lbl_801CDB34[], lbl_801CDB40[], lbl_801CDB4C[], lbl_801CDB5C[];
extern const char lbl_801CDB6C[], lbl_801CDB7C[], lbl_801CDB8C[], lbl_801CDB9C[], lbl_801CDBAC[];
extern const char lbl_801CDBBC[], lbl_801CDBCC[], lbl_801CDBDC[], lbl_801CDBE8[], lbl_801CDBF4[];
extern const char lbl_801CDC00[], lbl_801CDC0C[], lbl_801CDC18[], lbl_801CDC24[], lbl_801CDC30[];
extern const char lbl_801CDC3C[], lbl_801CDC48[], lbl_801CDC54[], lbl_801CDC60[], lbl_801CDC6C[];
extern const char lbl_801CDC78[], lbl_801CDC84[], lbl_801CDC94[], lbl_801CDCA4[], lbl_801CDCB4[];
extern const char lbl_801CDCC4[], lbl_801CDCD4[], lbl_801CDCE4[], lbl_801CDCF0[], lbl_801CDCFC[];
extern const char lbl_801CDD08[], lbl_801CDD14[], lbl_801CDD20[], lbl_801CDD2C[], lbl_801CDD38[];

extern void *fn_80170404(void *, const char *, s32);
extern void fn_80170440(void *, s32);
extern s32 fn_80125420(s32, s32, s32);
extern void fn_80156948(s32, s32, s32, s32, f32);
extern void fn_80156978(s32, s32);
extern void fn_8016E408(void *, s32);
extern f32 *fn_800AE1D0(LevelFC598 *, const char *, s32);
extern void fn_800FC348(s32, s32);
extern s32 fn_800ADFD8(const char *);

void fn_800FC598(void)
{
    s32 i;
    s32 level;

    lbl_80221644[0] = fn_80170404(lbl_8026BF2C->model, lbl_801CDB28, 0);
    lbl_80221644[1] = fn_80170404(lbl_8026BF2C->model, lbl_801CDB34, 0);
    lbl_80221644[2] = fn_80170404(lbl_8026BF2C->model, lbl_801CDB40, 0);
    lbl_80221644[3] = fn_80170404(lbl_8026BF2C->model, lbl_801CDB4C, 0);
    lbl_80221644[4] = fn_80170404(lbl_8026BF2C->model, lbl_801CDB5C, 0);
    lbl_80221644[5] = fn_80170404(lbl_8026BF2C->model, lbl_801CDB6C, 0);
    lbl_80221644[6] = fn_80170404(lbl_8026BF2C->model, lbl_801CDB7C, 0);
    lbl_80221644[7] = fn_80170404(lbl_8026BF2C->model, lbl_801CDB8C, 0);
    lbl_80221644[8] = fn_80170404(lbl_8026BF2C->model, lbl_801CDB9C, 0);
    lbl_80221644[9] = fn_80170404(lbl_8026BF2C->model, lbl_801CDBAC, 0);
    lbl_80221644[10] = fn_80170404(lbl_8026BF2C->model, lbl_801CDBBC, 0);
    lbl_80221644[11] = fn_80170404(lbl_8026BF2C->model, lbl_801CDBCC, 0);
    lbl_80221644[12] = fn_80170404(lbl_8026BF2C->model, lbl_801CDBDC, 0);
    lbl_802215AC[0] = fn_80170404(lbl_8026BF2C->model, lbl_801CDBE8, 0);
    lbl_802215AC[1] = fn_80170404(lbl_8026BF2C->model, lbl_801CDBF4, 0);
    lbl_802215AC[2] = fn_80170404(lbl_8026BF2C->model, lbl_801CDC00, 0);
    lbl_802215AC[3] = fn_80170404(lbl_8026BF2C->model, lbl_801CDC0C, 0);
    lbl_802215AC[4] = fn_80170404(lbl_8026BF2C->model, lbl_801CDC18, 0);
    lbl_802215AC[5] = fn_80170404(lbl_8026BF2C->model, lbl_801CDC24, 0);
    lbl_802215AC[6] = fn_80170404(lbl_8026BF2C->model, lbl_801CDC30, 0);
    lbl_802215AC[7] = fn_80170404(lbl_8026BF2C->model, lbl_801CDC3C, 0);
    lbl_802215AC[8] = fn_80170404(lbl_8026BF2C->model, lbl_801CDC48, 0);
    lbl_802215AC[9] = fn_80170404(lbl_8026BF2C->model, lbl_801CDC54, 0);
    lbl_802215AC[10] = fn_80170404(lbl_8026BF2C->model, lbl_801CDC60, 0);
    lbl_802215AC[11] = fn_80170404(lbl_8026BF2C->model, lbl_801CDC6C, 0);
    lbl_802215AC[12] = fn_80170404(lbl_8026BF2C->model, lbl_801CDC78, 0);
    lbl_802215AC[13] = fn_80170404(lbl_8026BF2C->model, lbl_801CDC84, 0);
    lbl_802215AC[14] = fn_80170404(lbl_8026BF2C->model, lbl_801CDC94, 0);
    lbl_802215AC[15] = fn_80170404(lbl_8026BF2C->model, lbl_801CDCA4, 0);
    lbl_802215AC[16] = fn_80170404(lbl_8026BF2C->model, lbl_801CDCB4, 0);
    lbl_802215AC[17] = fn_80170404(lbl_8026BF2C->model, lbl_801CDCC4, 0);
    lbl_802215AC[18] = fn_80170404(lbl_8026BF2C->model, lbl_801CDCD4, 0);
    lbl_80221714[0] = fn_80170404(lbl_8026BF2C->model, lbl_801CDCE4, 0);
    lbl_80221714[1] = fn_80170404(lbl_8026BF2C->model, lbl_801CDCF0, 0);
    lbl_80221714[2] = fn_80170404(lbl_8026BF2C->model, lbl_801CDCFC, 0);
    lbl_80221714[3] = fn_80170404(lbl_8026BF2C->model, lbl_801CDD08, 0);
    lbl_80221714[4] = fn_80170404(lbl_8026BF2C->model, lbl_801CDD14, 0);
    lbl_80221714[5] = fn_80170404(lbl_8026BF2C->model, lbl_801CDD20, 0);

    for (i = 0; i < 13; i++) {
        lbl_802216AC[i] = 0;
        lbl_802216E0[i] = 0.0f;
        lbl_80221678[i] = fn_80125420(0, 1, 0);
        fn_80156948(lbl_80221678[i], 1, 0, 100, 60.0f);
        fn_80156978(lbl_80221678[i], 1);
        fn_8016E408(lbl_80221644[i], lbl_80221678[i]);
    }

    for (i = 0; i < 19; i++) {
        fn_80170440(lbl_802215AC[i], 0);
        lbl_802215F8[i] = 0;
    }

    level = (s32)*fn_800AE1D0(lbl_8026BF2C, lbl_801CDD2C, 0);
    lbl_8022172C[0] = 1;
    lbl_8022172C[1] = 1;
    lbl_8022172C[2] = 0;
    lbl_8022172C[3] = 0;
    lbl_8022172C[4] = 0;
    lbl_8022172C[5] = 1;

    if (level == 1) {
        fn_800FC348(9, 1);
        lbl_802216AC[3] = 2;
        lbl_802216E0[3] = 0.5f;
        lbl_802216AC[12] = 2;
        lbl_802216E0[12] = 0.5f;
        fn_800FC348(13, 1);
        fn_800FC348(12, 1);
    }
    if (level == 2) {
        fn_800FC348(10, 1);
        lbl_802216AC[4] = 2;
        lbl_802216E0[4] = 0.5f;
        lbl_802216AC[12] = 2;
        lbl_802216E0[12] = 0.5f;
        fn_800FC348(14, 1);
        fn_800FC348(12, 1);
    }
    if (level == 3) {
        fn_800FC348(11, 1);
        lbl_802216AC[5] = 2;
        lbl_802216E0[5] = 0.5f;
        lbl_802216AC[12] = 2;
        lbl_802216E0[12] = 0.5f;
        fn_800FC348(15, 1);
        fn_800FC348(12, 1);
    }

    for (i = 0; i < 6; i++) {
        lbl_80221744[i] = lbl_8022172C[i] == 0 ? -0.15707964f : 0.15707964f;
    }

    lbl_8026C3F0 = fn_800ADFD8(lbl_801CDD38);
}
