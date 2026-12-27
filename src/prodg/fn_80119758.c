#include "common.h"

void fn_80119758(u8 *obj, int unused, int value) {
    void fn_8001DD88(void *, int);
    fn_8001DD88(obj, value);
    *(s32 *)(obj + 0x290) = 1;
}
extern char lbl_801D0160[], lbl_80226138[];
extern u8 *lbl_80225FA8[];
extern u32 lbl_8026C5E0;
extern s32 lbl_8026C5E4, lbl_8026C5E8;
void fn_80119754(void);
void fn_80119790(void);
void fn_8015EDCC(void *, void *, void *);
void fn_80133F68(void *, int, int);
s32 fn_8017049C(void *);
