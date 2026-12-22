#include "common.h"

void fn_8010CD8C(void) {
    typedef struct { u8 pad[0x2c]; s32 unk2C; } O;
    M2C_UNK fn_800AEEA8(O *);
    M2C_UNK fn_80114E20(void);
    M2C_UNK fn_8016EFA4(s32, s32);
    extern O *lbl_80225EAC[];
    extern s32 lbl_8026C4AC;
    extern s32 lbl_8026C4B8;
    extern s32 lbl_8026C4BC;
    extern s32 lbl_8026C4C0;
    fn_800AEEA8(lbl_80225EAC[lbl_8026C4B8]);
    fn_800AEEA8(lbl_80225EAC[lbl_8026C4BC]);
    fn_800AEEA8(lbl_80225EAC[lbl_8026C4C0]);
    fn_8016EFA4(lbl_8026C4AC, lbl_80225EAC[lbl_8026C4B8]->unk2C);
    fn_8016EFA4(lbl_8026C4AC, lbl_80225EAC[lbl_8026C4BC]->unk2C);
    fn_8016EFA4(lbl_8026C4AC, lbl_80225EAC[lbl_8026C4C0]->unk2C);
    fn_80114E20();
}
