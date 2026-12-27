#include "common.h"

extern char lbl_801CD418[];
extern s32 lbl_8026B96C;
extern s32 lbl_8026BE9C;
extern void *lbl_8026BF2C;
extern s32 *lbl_8026C3D8;
extern s32 lbl_8026C704;
void fn_80068114(void);
void fn_80182430(void);
void fn_800B76DC(s32);
void fn_800B73EC(void);
void fn_800F86CC(void);
void fn_800F9394(void);
void fn_80023B28(s32);
void fn_800ADFD8(char *);
void fn_800AEEA8(void);
void fn_800AF118(void);
void fn_8012F8AC(s32, void *, void *);
void fn_80169C38(s32 *);
void fn_800B7AC8(s32);

void fn_800F92F8(void)
{
    s32 *p = lbl_8026C3D8;

    fn_80068114();
    fn_80182430();
    fn_800B76DC(0);
    fn_800B73EC();
    fn_800F86CC();
    fn_800F9394();
    fn_80023B28(lbl_8026BE9C);
    lbl_8026B96C = 1;
    fn_800ADFD8(lbl_801CD418);
    fn_800AEEA8();
    fn_800ADFD8(lbl_801CD418);
    fn_800AF118();
    if (*p != 0) {
        fn_8012F8AC(lbl_8026C704, lbl_8026BF2C, lbl_8026BF2C);
    }
    fn_80169C38(p);
    fn_800B7AC8(0);
}
