#include "common.h"

void fn_800F1BF4(void) {
    struct Game {
        s32 active;
        u8 pad4[0x8C - 4];
        s32 unk8C;
    };
    extern struct Game lbl_8021D720;
    extern char lbl_801CCB04[];
    extern s32 lbl_8026BE9C;
    extern s32 lbl_8026B96C;
    extern s32 lbl_8026BF2C;
    extern s32 lbl_8026C700;
    void fn_800AED80(s32);
    void fn_8000E8B0(s32);
    void fn_80182430(void);
    void fn_800F30F8(void);
    s32 fn_800ADFD8(char *);
    void fn_800AEEA8(s32);
    void fn_800AF118(s32);
    void fn_8010B470(void);
    void fn_8016EE5C(void);
    void fn_8015FD18(void);
    void fn_8011ADAC(s32, s32);
    void fn_8011A598(void);
    void fn_80023B28(s32);
    void fn_8012F8AC(s32, s32, s32);
    void fn_80068114(void);
    void fn_800B7AC8(s32);

    fn_800AED80(lbl_8021D720.unk8C);
    fn_8000E8B0(lbl_8021D720.unk8C);
    fn_80182430();
    fn_800F30F8();
    fn_800AEEA8(fn_800ADFD8(lbl_801CCB04));
    fn_800AF118(fn_800ADFD8(lbl_801CCB04));
    fn_8010B470();
    fn_8016EE5C();
    fn_8016EE5C();
    fn_8016EE5C();
    fn_8015FD18();
    fn_8015FD18();
    fn_8015FD18();
    fn_8011ADAC(1, 0);
    fn_8011A598();
    fn_80023B28(lbl_8026BE9C);
    lbl_8026B96C = 1;
    if (lbl_8021D720.active != 0) {
        fn_8012F8AC(lbl_8026C700, lbl_8026BF2C, lbl_8026BF2C);
    }
    fn_80068114();
    fn_800B7AC8(0);
}
