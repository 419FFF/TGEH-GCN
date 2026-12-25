#include "common.h"

void fn_800E2340(void) {
    typedef struct { float x, y, z; } Vec3;
    typedef struct { char pad0[0x768]; int unk768; int unk76C; int unk770; } Work;
    extern Work lbl_802182BC;
    extern const char lbl_801CB7DC[], lbl_801CB7F8[], lbl_801CB808[];
    extern int lbl_8026BE9C;
    int fn_80129604(int, const char *);
    void fn_80128E50(int);
    void fn_800B76DC(int);
    void fn_800B73EC(void);
    void fn_800AED80(int);
    void fn_8005B07C(int);
    void fn_8005D96C(int);
    void fn_8005B068(int);
    int fn_800ADFD8(const char *);
    void fn_8003DE8C(int, Vec3 *);
    Work *w = &lbl_802182BC;

    fn_80128E50(fn_80129604(w->unk768, lbl_801CB7DC));
    fn_800B76DC(0);
    fn_800B73EC();
    fn_800AED80(lbl_8026BE9C);
    fn_8005B07C(0);
    fn_8005D96C(0);
    fn_8005B068(1);
    if (w->unk770 == 0) {
        {
            Vec3 v = {0.0f, 0.0f, 100.0f};
            fn_8003DE8C(fn_800ADFD8(lbl_801CB7F8), &v);
        }
    } else {
        Vec3 v = {0.0f, 0.0f, 100.0f};
        fn_8003DE8C(fn_800ADFD8(lbl_801CB808), &v);
    }
}
