#include "common.h"

void fn_80072B10(void) {
    void fn_80169334(int);
    void fn_801777B0(f32);
    void fn_8012C714(void);
    void fn_80183ABC(char *, char *);
    void fn_80125F24(void);
    s32 fn_80129850(char *);
    void fn_8012C77C(void);
    extern f32 lbl_8026A518;
    extern s32 lbl_8026A51C;
    extern s32 lbl_8026BB4C;
    extern s32 lbl_8026BB50;
    extern s32 lbl_8026BB54;
    extern s32 lbl_8026BB58;
    extern s32 lbl_8026BB5C;
    extern s32 lbl_8026BB60;
    extern f32 lbl_8026BB68;
    extern f32 lbl_8026BB6C;
    extern f32 lbl_8026BB70;
    extern f32 lbl_8026BB74;
    extern s32 lbl_801FD1CC[3];
    extern char lbl_801C2C54[];
    extern char lbl_801C2C6C[];
    extern char lbl_801C2C70[];
    extern char lbl_801C2C7C[];
    extern char lbl_801C2C88[];

    fn_80169334(1);
    lbl_8026BB58 = 0;
    if (lbl_8026BB5C != 3) {
        lbl_8026BB5C = 0;
    }
    lbl_8026BB68 = 1.0f;
    lbl_8026BB6C = 0.5f;
    lbl_8026BB60 = 1;
    fn_801777B0(lbl_8026A518);
    lbl_8026BB4C = 0;
    lbl_8026BB70 = lbl_8026BB74 = 0.0f;
    fn_8012C714();
    fn_80183ABC(lbl_801C2C54, lbl_801C2C6C);
    fn_80125F24();
    lbl_8026BB50 = fn_80129850(lbl_801C2C70);
    lbl_8026BB54 = fn_80129850(lbl_801C2C7C);
    lbl_801FD1CC[0] = fn_80129850(lbl_801C2C88);
    lbl_801FD1CC[1] = fn_80129850(lbl_801C2C88);
    lbl_801FD1CC[2] = fn_80129850(lbl_801C2C88);
    lbl_8026A51C = 1;
    fn_8012C77C();
}
