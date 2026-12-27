#include "common.h"

typedef struct {
    char pad0[0x1C4];
    s32 unk1C4;
    char pad1C8[0x230 - 0x1C8];
    s32 unk230;
} SubCCFD4;

typedef struct {
    char pad0[0x100];
    SubCCFD4 *unk100;
} GameCCFD4;

extern GameCCFD4 *lbl_8026BE9C;
extern const f32 lbl_801C8FE8[];
extern char lbl_801C8FD8[];
extern void fn_80022C34(char *);
extern void fn_80071BA8(s32, f32);
extern void fn_80071BD4(void);
extern void fn_8008FAF8(void);
extern void fn_80093A60(s32, s32);
extern void fn_800B2730(s32);
extern void fn_80170440(s32, s32);

void fn_800CCFD4(void) {
    SubCCFD4 *sub = lbl_8026BE9C->unk100;

    sub->unk1C4 = 0;
    fn_80170440(sub->unk230, 0);
    fn_80071BA8(2, lbl_801C8FE8[0]);
    fn_80071BD4();
    fn_80093A60(0, 1);
    fn_80022C34(lbl_801C8FD8);
    fn_800B2730(0);
    fn_8008FAF8();
}
