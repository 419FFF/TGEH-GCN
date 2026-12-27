#include "common.h"

typedef struct {
    char pad0[0x2E8];
    s32 unk2E8;
    s32 unk2EC;
} SubFA980;

typedef struct {
    char pad0[0x98];
    SubFA980 sub;
} GameFA980;

typedef struct {
    char pad0[0x2D0];
    s32 unk2D0;
    char pad2D4[0x388 - 0x2D4];
    f32 unk388;
} GameFA980b;

extern char lbl_80220184[];
extern f32 lbl_8026BE94;
extern char lbl_801CD77C[];
extern void fn_8010B470(void);
extern s32 fn_80129684(char *);
extern void fn_80128CEC(s32, s32);
extern void fn_80170440(s32, s32);

void fn_800FA980(void) {
    char *game = lbl_80220184;
    SubFA980 *sub = (SubFA980 *)(game + 0x98);

    if (sub->unk2E8 != 0) {
        sub->unk2EC = 0;
        *(f32 *)(game + 0x388) = lbl_8026BE94;
        fn_8010B470();
        fn_80128CEC(fn_80129684(lbl_801CD77C), 0);
    }
    fn_80170440(*(s32 *)(game + 0x2D0), sub->unk2EC);
}
