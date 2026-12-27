#include "common.h"

extern u8 lbl_80209D0C[];
extern s32 lbl_8020AA0C[];
extern s32 lbl_8026BE20;
extern s32 lbl_8026BE30;
extern s32 lbl_8026BE34;
extern const char lbl_801C6058[];
extern const char lbl_801C605C[];
void fn_8012C714(void);
void fn_8012C77C(void);
void fn_80183C18(const char *);
s32 fn_8015F140(const char *, s32);
s32 fn_8015FC90(s32, s32);
static inline void ClearUsed(void) {
    u32 i;
    for (i = 0; i < 100; i++) {
        lbl_80209D0C[i] = 0;
    }
}
void fn_800A3E8C(void) {
    lbl_8026BE20 = 0;
    lbl_8020AA0C[0] = -1;
    ClearUsed();
    fn_8012C714();
    fn_80183C18(lbl_801C6058);
    lbl_8026BE30 = fn_8015F140(lbl_801C605C, 0);
    fn_80183C18(lbl_801C6058);
    lbl_8026BE34 = fn_8015FC90(lbl_8026BE30, 0);
    fn_8012C77C();
}
