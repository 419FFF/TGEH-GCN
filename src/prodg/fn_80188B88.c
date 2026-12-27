#include "common.h"

extern void fn_801B6524(s32);
extern s32 fn_801B8484(s32, s32 *);
extern s32 fn_80188C68(s32, s32);
extern void fn_801B6D6C(s32, s32);
extern s32 lbl_8026B068;
extern u32 lbl_80240160[2][8];
extern void fn_801B41DC(void);
extern u32 fn_80169720(u32, u32, s32);
void fn_80188B88(void) {
    u32 i;
    if (!lbl_8026B068) {
        fn_801B41DC();
        for (i = 0; i < 2; i++) {
            lbl_80240160[i][0] = i;
            lbl_80240160[i][1] = 0;
            lbl_80240160[i][2] = fn_80169720(0xA000, 32, 1);
        }
    }
    lbl_8026B068++;
}
