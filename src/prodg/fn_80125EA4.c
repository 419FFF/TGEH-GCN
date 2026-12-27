#include "common.h"

extern s32 lbl_8026C628;
void fn_800A9C34(s32, const char *);
void fn_800A9C38(s32);
void fn_80175690(s32);
void fn_8018E748(void);
void fn_80191EC4(void);
extern const char lbl_801D18D8[], lbl_801D18E8[], lbl_801D18F8[];

void fn_80125EA4(void) {
    if (lbl_8026C628 != 0) {
        fn_800A9C34(0xE, lbl_801D18D8);
        fn_80175690(lbl_8026C628);
        fn_800A9C38(0xE);
    }
    fn_800A9C34(0xB, lbl_801D18E8);
    fn_8018E748();
    fn_800A9C38(0xB);
    fn_800A9C34(0xC, lbl_801D18F8);
    fn_80191EC4();
    fn_800A9C38(0xC);
}
