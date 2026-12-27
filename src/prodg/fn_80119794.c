#include "common.h"

s32 fn_80119720(void *);
void fn_80119758(u8 *, int, int);
extern char lbl_801D0160[], lbl_80226138[];
extern u8 *lbl_80225FA8[];
extern u32 lbl_8026C5E0;
extern s32 lbl_8026C5E4, lbl_8026C5E8;
void fn_80119754(void);
void fn_80119790(void);
void fn_8015EDCC(void *, void *, void *);
void fn_80133F68(void *, int, int);
s32 fn_8017049C(void *);
void fn_80119794(void) {
    void *callbacks[8];
    fn_8015EDCC(lbl_801D0160, fn_80119720, fn_80119754);
    lbl_8026C5E0 = 0;
    fn_80133F68(lbl_80225FA8, 0, 0x190);
    callbacks[1] = fn_80119758;
    callbacks[3] = fn_80119790;
    callbacks[4] = 0;
    callbacks[2] = 0;
    lbl_8026C5E8 = fn_8017049C(callbacks);
    lbl_8026C5E4 = 0;
    fn_80133F68(lbl_80226138, 0, 0x50);
}
