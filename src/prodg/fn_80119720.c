#include "common.h"

s32 fn_80119720(void *path) {
    void *fn_8018417C(void *, int);
    void fn_80184568(void *);
    void *file = fn_8018417C(path, 0);
    if (file)
        fn_80184568(file);
    return 1;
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
