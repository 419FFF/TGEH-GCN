#include "common.h"

extern s32 lbl_8026BA64;
extern s32 lbl_8026BA74;
extern f32 lbl_8026BA78;
extern struct S80063C44 *lbl_8026BA5C;
extern void *lbl_8026BA60;
struct S80063C44 { u8 pad[0x2C]; void *unk2C; };
void fn_80063CE8(void);
void fn_8016FEC0(void *);

void fn_80063C44(void) {
    lbl_8026BA64 = 1;
    lbl_8026BA74 = 3;
    lbl_8026BA78 = 1.0f;
    fn_80063CE8();
    lbl_8026BA74 = 3;
    lbl_8026BA78 = 1.0f;
    fn_80063CE8();
    lbl_8026BA74 = 3;
    lbl_8026BA78 = 1.0f;
    fn_80063CE8();
    lbl_8026BA74 = 3;
    lbl_8026BA78 = 1.0f;
    fn_8016FEC0(lbl_8026BA5C->unk2C);
    fn_8016FEC0(lbl_8026BA60);
}
