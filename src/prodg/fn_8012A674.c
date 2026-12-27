#include "common.h"

extern s32 lbl_8026C650, lbl_8026C654;
extern s32 fn_801917D4(void);
extern s32 lbl_802263E0[], lbl_802263EC[], lbl_802263F8[];
extern s32 lbl_8026C648, lbl_8026C64C, lbl_8026C650, lbl_8026C658, lbl_8026C65C, lbl_8026C660;
extern s32 fn_8015B850(void);
extern void fn_8012A5A0(void);
void fn_8012A674(void) {
    void fn_80129CC0();
    void fn_8012A650();
    void fn_80155DD8(s32);
    extern s32 lbl_802263EC[];
    extern s32 lbl_8026C660;
    if ((s32) lbl_8026C660 != 0) {
        fn_80129CC0();
    }
    fn_8012A650();
    fn_80155DD8(lbl_802263EC[0]);
    fn_80155DD8(lbl_802263EC[1]);
    fn_80155DD8(lbl_802263EC[2]);
}
