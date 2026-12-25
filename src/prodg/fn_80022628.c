#include "common.h"

extern u8 lbl_8026B904;
extern u8 lbl_801BDED8[];
extern u8 lbl_801BDEE0[];
extern u8 lbl_801BDEE8[];
extern u8 lbl_801BDEF0[];
extern u8 lbl_801BDF00[];
extern u8 lbl_801BDF10[];
extern u8 lbl_801BDF20[];
extern u8 lbl_801BDF30[];
extern u8 lbl_801BDF38[];
void fn_80169C38(void *);
u32 fn_80185B68(void);
void fn_8009BCBC(void *);
void fn_800AE80C(void *);
void fn_8001F194(void *);
void fn_800225FC(void *, u8 *);
void fn_800CCFD4(void);

void fn_80022628(void *a) {
    fn_800225FC(a, lbl_801BDED8);
    fn_800225FC(a, lbl_801BDEE0);
    fn_800225FC(a, lbl_801BDEE8);
    fn_800225FC(a, lbl_801BDEF0);
    fn_800225FC(a, lbl_801BDF00);
    fn_800225FC(a, lbl_801BDF10);
    fn_800225FC(a, lbl_801BDF20);
    fn_800225FC(a, lbl_801BDF30);
    fn_800225FC(a, lbl_801BDF38);
    fn_800CCFD4();
}
