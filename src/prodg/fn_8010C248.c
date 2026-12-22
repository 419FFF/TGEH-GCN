#include "common.h"

void fn_8010C248(void) {
    typedef struct { u8 pad[0x2a]; u16 unk2A; } O;
    M2C_UNK fn_8006FAC0(void);
    M2C_UNK fn_8012C714(void);
    M2C_UNK fn_8012C77C(void);
    M2C_UNK fn_8015F78C(O *);
    M2C_UNK fn_80165694(s32);
    M2C_UNK fn_80183B24(u8 *);
    extern u8 lbl_801CF424[];
    extern O *lbl_80225D24[8];
    extern s32 lbl_8026C498;
    fn_8006FAC0();
    fn_8012C714();
    fn_80165694(lbl_8026C498);
    fn_8012C77C();
    fn_8012C714();
    lbl_80225D24[0]->unk2A--;
    fn_8015F78C(lbl_80225D24[0]);
    lbl_80225D24[1]->unk2A--;
    fn_8015F78C(lbl_80225D24[1]);
    lbl_80225D24[2]->unk2A--;
    fn_8015F78C(lbl_80225D24[2]);
    lbl_80225D24[3]->unk2A--;
    fn_8015F78C(lbl_80225D24[3]);
    fn_8012C77C();
    fn_8012C714();
    fn_80183B24(lbl_801CF424);
    fn_8012C77C();
}
