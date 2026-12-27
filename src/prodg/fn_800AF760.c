#include "common.h"

struct Settings { u8 pad[0x105C]; u8 unk105C; u8 unk105D; u8 unk105E; u8 unk105F; u16 unk1060; u8 unk1062; u8 unk1063; };
extern struct Settings lbl_80213140;
extern u8 lbl_8026C231;
extern u8 lbl_8026C233;
extern struct Settings *lbl_8026C244;
void fn_800AF760(void) {
    lbl_8026C244->unk1062 = lbl_8026C231;
    lbl_8026C244->unk1063 = lbl_8026C233;
    lbl_8026C244->unk1060 = lbl_80213140.unk1060;
    lbl_8026C244->unk105D = lbl_80213140.unk105D;
    lbl_8026C244->unk105E = lbl_80213140.unk105E;
}
