#include "common.h"

extern const char lbl_801CF40C[];
extern const char lbl_801CF424[];
extern const char lbl_801CF428[];
extern const char lbl_801CF430[];
extern const char lbl_801CF43C[];
extern const char lbl_801CF454[];
extern const char lbl_801CF46C[];
extern const char lbl_801CF484[];
extern s32 lbl_80225D24[8];
extern s32 lbl_80225D44[8];
extern s32 lbl_8026C494;
extern s32 lbl_8026C498;
extern void fn_8006F954(void);
extern void fn_8006FAA0(void);
extern void fn_8010C028(s32);
extern void fn_8012C714(void);
extern void fn_8012C77C(void);
extern s32 fn_8015F140(const char *, s32);
extern s32 fn_8015FC90(s32, s32);
extern s32 fn_8016553C(const char *);
extern void fn_80183ABC(const char *, const char *);
extern void fn_80183C18(const char *);

void fn_8010C124(void)
{
    fn_8012C714();
    fn_80183ABC(lbl_801CF40C, lbl_801CF424);
    fn_8012C77C();
    fn_8012C714();
    fn_80183C18(lbl_801CF428);
    lbl_8026C498 = fn_8016553C(lbl_801CF430);
    fn_80183C18(lbl_801CF424);
    fn_8012C77C();
    fn_8012C714();
    lbl_80225D24[0] = fn_8015F140(lbl_801CF43C, 0);
    lbl_80225D44[0] = fn_8015FC90(lbl_80225D24[0], 0);
    lbl_80225D24[1] = fn_8015F140(lbl_801CF454, 0);
    lbl_80225D44[1] = fn_8015FC90(lbl_80225D24[1], 0);
    lbl_80225D24[2] = fn_8015F140(lbl_801CF46C, 0);
    lbl_80225D44[2] = fn_8015FC90(lbl_80225D24[2], 0);
    lbl_80225D24[3] = fn_8015F140(lbl_801CF484, 0);
    lbl_80225D44[3] = fn_8015FC90(lbl_80225D24[3], 0);
    fn_8012C77C();
    lbl_8026C494 = 0;
    fn_8010C028(0);
    fn_8006FAA0();
    fn_8006F954();
}
