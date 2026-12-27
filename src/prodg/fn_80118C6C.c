#include "common.h"

void fn_80118C6C(void) {
    extern char lbl_801CFF70[], lbl_801CFF58[], lbl_801CFF74[], lbl_801CFF80[], lbl_801CFF88[];
    extern void *lbl_8026AB8C, *lbl_8026AB88;
    void fn_8012C714(void);
    void fn_8012C77C(void);
    void fn_80183ABC(char*,char*);
    void fn_80183C18(char*);
    void *fn_800C53E8(char*);
    void *fn_8016553C(char*);
    fn_8012C714();
    fn_80183ABC(lbl_801CFF58,lbl_801CFF70);
    fn_8012C77C();
    fn_8012C714();
    lbl_8026AB8C=fn_800C53E8(lbl_801CFF74);
    fn_8012C77C();
    fn_8012C714();
    fn_80183C18(lbl_801CFF80);
    lbl_8026AB88=fn_8016553C(lbl_801CFF88);
    fn_80183C18(lbl_801CFF70);
    fn_8012C77C();
}
