#include "common.h"

extern int lbl_8026A750;
extern void *lbl_8026BE9C;
extern void *fn_80129604(void *, const char *);
extern void fn_80129A0C(void *, int);
extern void fn_80128CEC(void *, int);
extern void fn_80128E50(void *);
extern void fn_801295E8(void *, float);

void fn_800B2730(int on) {
    void *start = fn_80129604(lbl_8026BE9C, "SFX_GhostGunStart");
    void *firing = fn_80129604(lbl_8026BE9C, "SFX_GhostGunFiring");
    void *release = fn_80129604(lbl_8026BE9C, "SFX_GhostGunRelease");

    fn_80129A0C(release, 1);
    fn_80129A0C(firing, 1);
    fn_80129A0C(start, 1);
    if (!lbl_8026A750 && on) {
        fn_80128CEC(start, 0);
        fn_80128CEC(firing, 1);
        fn_801295E8(firing, 1.0f);
    }
    if (lbl_8026A750 && !on) {
        fn_80128E50(firing);
        fn_80128CEC(release, 0);
        fn_801295E8(release, 1.0f);
    }
    lbl_8026A750 = on;
}
