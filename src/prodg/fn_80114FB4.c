#include "common.h"

void fn_80114FB4(void) {
    extern f32 *lbl_8026C51C;
    extern void *lbl_8026C520, *lbl_8026C530;
    extern u16 *lbl_8026C534;
    void fn_80169C38(void*);
    void fn_8018FEBC(void*);
    void fn_8012C714(void);
    void fn_8015F78C(void*);
    void fn_8012C77C(void);
    if (lbl_8026C51C) { fn_80169C38(lbl_8026C51C); lbl_8026C51C=0; }
    if (lbl_8026C520) { fn_80169C38(lbl_8026C520); lbl_8026C520=0; }
    if (lbl_8026C530) { fn_8018FEBC(lbl_8026C530); lbl_8026C530=0; }
    fn_8012C714();
    lbl_8026C534[21]--;
    fn_8015F78C(lbl_8026C534);
    fn_8012C77C();
}
