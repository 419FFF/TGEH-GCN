#include "common.h"

typedef struct { unsigned int from; unsigned int to; float speed; } Range_80033534;
typedef struct {
    int state;
    char pad4[0x418];
    int acid;
    float value;
} Actor_80033534;
typedef struct {
    char pad0[0x105A];
    unsigned char flags;
    char pad105B[9];
    unsigned char count;
} Info_80033534;

extern int lbl_8026C228;
extern void *lbl_8026BE9C;
extern Info_80033534 lbl_80213140;
extern int fn_80129604(void *, const char *);
extern void fn_80128CEC(int, int);
extern int fn_800CCCA4(int);
extern Range_80033534 *fn_800AE1D0(void *, const char *, int);
extern void fn_800B39CC(void *, int, unsigned int, unsigned int, float, float);
extern void fn_800B6FDC(int);
extern int fn_80003E3C(void *);
extern void fn_8010B408(int, float, float);
extern void fn_800044D4(void *, int, int, float);
extern void fn_80096D9C(int, float);
extern void fn_800226E0(void *);

void fn_80033534(char *self, Actor_80033534 *actor)
{
    if (lbl_8026C228 == 5) {
        fn_80128CEC(fn_80129604(lbl_8026BE9C, "SFX_LandInSlime"), 0);
    } else if (actor->acid) {
        fn_80128CEC(fn_80129604(lbl_8026BE9C, "SFX_LandInAcid"), 0);
    } else {
        fn_80128CEC(fn_80129604(lbl_8026BE9C, "SFX_LandInLava"), 0);
    }
    if (fn_800CCCA4(12)) {
        Range_80033534 *range = fn_800AE1D0(self, "AnimationFramesBurn", 0);

        fn_800B39CC(self + 0x64, 1, range->from, range->to, range->speed, 0.2f);
        fn_800B6FDC(lbl_80213140.count - 1);
        actor->state = 0x4D;
        return;
    }
    if (lbl_8026C228 != 5 || lbl_80213140.count <= 3) {
        Range_80033534 *range = fn_800AE1D0(self, "AnimationFramesBurn", 0);

        fn_800B39CC(self + 0x64, 1, range->from, range->to, range->speed, 0.2f);
        if (lbl_8026C228 == 5 || actor->acid) {
            fn_80096D9C(1, actor->value);
        } else {
            fn_80096D9C(0, actor->value);
        }
        fn_800B6FDC(0);
        actor->state = 0x4D;
    } else {
        if (!fn_80003E3C(self)) {
            if (!(lbl_80213140.flags & 2)) {
                fn_800B6FDC(lbl_80213140.count - 3);
            }
            fn_8010B408(0, 60.0f, 0.2f);
            fn_800044D4(self + 0x140, 1, 1, 1.0f);
        }
        actor->state = 2;
    }
    fn_800226E0(self);
}
