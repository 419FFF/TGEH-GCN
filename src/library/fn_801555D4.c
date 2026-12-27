#include "common.h"

extern void fn_8013D0F8(u32);
extern void fn_8013D180(u32);
extern void fn_801556E0(void);
extern void fn_801556A0(void);
extern void (*lbl_8026CACC)(void);
extern void fn_8013CD7C(int, void (*)(void));
void fn_801555D4(void) {
    fn_8013D0F8(0x18000);
    fn_8013D0F8(0x40);
    lbl_8026CACC = fn_801556E0;
    fn_8013CD7C(25, fn_801556A0);
    fn_8013D180(64);
}
