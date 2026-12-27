#include "common.h"

extern void fn_800CC12C(s32);
extern void fn_800FA9F0(void);
extern void fn_800FABC0(void);
extern void fn_800FAE48(void);
extern void fn_800FB2F0(void);
extern void fn_800FB38C(void);
extern void fn_800FB298(void);
extern void fn_800FB074(void);
extern void fn_800FC0CC(void);
extern s32 fn_800F0918(void);
extern s32 fn_800FB398(void);
extern void fn_800FBF44(void);
typedef struct { s32 state; u8 pad[0x94]; } S800F9AF4;
extern S800F9AF4 lbl_80220184;

void fn_800F9AF4(void) {
    S800F9AF4 *s = &lbl_80220184;
    s32 i;
    s32 state;

    fn_800CC12C(1);
    fn_800FA9F0();
    fn_800FABC0();
    fn_800FAE48();
    fn_800FB2F0();
    fn_800FB38C();
    fn_800FB298();
    fn_800FB074();
    fn_800FC0CC();
    if (fn_800F0918() != 0 || (state = s->state) != 0) {
        s->state = 1;
        fn_800FBF44();
    } else if (fn_800FB398() != 0) {
        s->state = state;
        fn_800FBF44();
    }
    for (i = 0; i < 5; i++) {
    }
}
