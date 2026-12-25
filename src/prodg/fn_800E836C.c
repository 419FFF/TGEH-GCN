#include "common.h"

struct SideState {
    char *menu;
    int bank;
    char pad8[4];
    int got1;
    int done1;
    char pad14[0x104];
    int got5;
    int done5;
    char pad120[0x194C];
    int got3;
    int done3;
    char pad1A74[0x28];
    int got2;
    int done2;
};
extern struct SideState lbl_80218E2C;
int fn_80129604(int, const char *);
void fn_80128CEC(int, int);
int fn_80170404(int, const char *, int);
void fn_80170440(int, int);

void fn_800E836C(void)
{
    struct SideState *s = &lbl_80218E2C;

    if (s->got1 & (s->done1 ^ 1)) {
        s->done1 = 1;
        fn_80128CEC(fn_80129604(s->bank, "SFX_SideComplete"), 0);
    }
    if (s->got5 & (s->done5 ^ 1)) {
        s->done5 = 1;
        fn_80128CEC(fn_80129604(s->bank, "SFX_SideComplete"), 0);
    }
    if (s->got2 & (s->done2 ^ 1)) {
        s->done2 = 1;
        fn_80128CEC(fn_80129604(s->bank, "SFX_SideComplete"), 0);
    }
    if (s->got3 & (s->done3 ^ 1)) {
        s->done3 = 1;
        fn_80128CEC(fn_80129604(s->bank, "SFX_SideComplete"), 0);
    }
    fn_80170440(fn_80170404(*(int *)(lbl_80218E2C.menu + 0x2c), "face1glow", 0), s->got1);
    fn_80170440(fn_80170404(*(int *)(lbl_80218E2C.menu + 0x2c), "face5glow", 0), s->got5);
    fn_80170440(fn_80170404(*(int *)(lbl_80218E2C.menu + 0x2c), "face2glow", 0), s->got2);
    fn_80170440(fn_80170404(*(int *)(lbl_80218E2C.menu + 0x2c), "face3glow", 0), s->got3);
}
