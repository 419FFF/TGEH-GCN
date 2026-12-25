#include "common.h"

typedef struct {
    int unk0;
    char pad[0x13E8 - 4];
    int unk13E8[3];
    int unk13F4;
} Game800FBF7C;

extern Game800FBF7C lbl_80220184;
extern int lbl_8026B96C;
extern int lbl_8026BE9C;
extern int lbl_8026BF2C;
extern int lbl_8026BFE8;
extern int lbl_8026C6F4;
extern int lbl_8026CBA4;
extern void fn_80023B28(int);
extern void fn_8009C008(int);
extern void fn_8009C19C(int);
extern int fn_800ADFD8(const char *);
extern void fn_800AEEA8(int);
extern void fn_800AF118(int);
extern void fn_800B4A74(int, int, float);
extern void fn_800B73EC(void);
extern void fn_800B76DC(int);
extern void fn_800B7AC8(int);
extern void fn_800CC12C(int);
extern void fn_800FBED4(void);
extern void fn_8011A598(void);
extern void fn_8011ADAC(int, int);
extern void fn_80128E50(int);
extern int fn_80129684(const char *);
extern void fn_8012F8AC(int, int, int);
extern void fn_8015FD18(void);
extern void fn_8016EDA8(int);
extern void fn_8016EE5C(void);
extern void fn_80170440(int, int);
extern void fn_8017490C(void);
extern void fn_80182430(void);

void fn_800FBF7C(void)
{
    Game800FBF7C *game = &lbl_80220184;

    fn_800B4A74(0x39, 0, 0.0f);
    fn_80182430();
    fn_80128E50(fn_80129684("PatBTowerGame.SFX_magnetpull"));
    fn_80128E50(fn_80129684("PatBTowerGame.RotorSFX"));
    fn_80023B28(lbl_8026BE9C);
    lbl_8026B96C = 1;
    fn_800FBED4();
    fn_800B76DC(0);
    fn_800B73EC();
    if (lbl_8026BFE8)
        fn_80170440(lbl_8026BFE8, 1);
    if (lbl_80220184.unk0)
        fn_8012F8AC(lbl_8026C6F4, lbl_8026BF2C, lbl_8026BF2C);
    fn_8016EDA8(game->unk13E8[0]);
    fn_8016EDA8(game->unk13E8[1]);
    fn_8016EDA8(game->unk13E8[2]);
    lbl_8026CBA4 = game->unk13F4;
    if (lbl_8026BFE8)
        fn_80170440(lbl_8026BFE8, 1);
    fn_8017490C();
    fn_800AEEA8(fn_800ADFD8("patbtowergame"));
    fn_800AF118(fn_800ADFD8("patbtowergame"));
    fn_8009C008(1);
    fn_8009C19C(1);
    fn_8016EE5C();
    fn_8016EE5C();
    fn_8016EE5C();
    fn_8015FD18();
    fn_8015FD18();
    fn_8015FD18();
    fn_8011ADAC(1, 0);
    fn_8011A598();
    fn_800CC12C(0);
    fn_800B7AC8(0);
}
