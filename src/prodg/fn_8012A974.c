#include "common.h"

extern s32 lbl_8026C650, lbl_8026C654;
extern s32 fn_801917D4(void);
extern s32 lbl_802263E0[], lbl_802263EC[], lbl_802263F8[];
extern s32 lbl_8026C648, lbl_8026C64C, lbl_8026C650, lbl_8026C658, lbl_8026C65C, lbl_8026C660;
extern s32 fn_8015B850(void);
extern void fn_8012A5A0(void);
void fn_8012A974(void *arg0) {
    void fn_801700B4(s32, s32 *);
    void fn_80185E34(void *, s32, s32);
    void fn_80186070(void *);
    extern s32 lbl_8026C628;
    s32 sp1C;
    s32 sp18;
    u8 sp8[16];

    fn_801700B4(((s32 *)arg0)[11], &sp18);
    fn_801700B4(lbl_8026C628, &sp1C);
    fn_80185E34(&sp8, sp18 + 0x30, sp1C + 0x30);
    fn_80186070(&sp8);
}
