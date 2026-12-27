#include "common.h"

extern char lbl_801D0160[], lbl_80226138[];
extern u8 *lbl_80225FA8[];
extern u32 lbl_8026C5E0;
extern s32 lbl_8026C5E4, lbl_8026C5E8;
void fn_80119754(void);
void fn_80119790(void);
void fn_8015EDCC(void *, void *, void *);
void fn_80133F68(void *, int, int);
s32 fn_8017049C(void *);
void fn_80119834(void) {
    void fn_8015F78C(s32);
    void fn_800718B8(void *);
    void fn_80169C38(void *);
    void fn_8016EDA8(void *);
    void fn_8015EE38(void *);
    void fn_80170550(s32);
    u32 i;
    for (i = 0; i < lbl_8026C5E0; ++i) {
        if (*(s32 *)(lbl_80225FA8[i] + 0x270)) {
            fn_8015F78C(*(s32 *)(lbl_80225FA8[i] + 0x270));
            *(s32 *)(lbl_80225FA8[i] + 0x270) = 0;
        }
        fn_800718B8(lbl_80225FA8[i]);
        fn_80169C38(*(void **)(lbl_80225FA8[i] + 0x278));
        fn_8016EDA8(lbl_80225FA8[i]);
    }
    fn_8015EE38(lbl_801D0160);
    fn_80170550(lbl_8026C5E8);
}
