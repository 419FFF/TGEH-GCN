#include "common.h"

extern void fn_8003C818(void);
extern void fn_8003C820(void);
extern void fn_8003C828(void);
typedef struct { char pad[0x1c]; char **names; } Game_CC0;
extern Game_CC0 *lbl_8026BF2C;
extern int fn_80176368(const char *a, const char *b);
extern void fn_800DA5F8(void);
extern void fn_800E89CC(void);
extern void fn_800D2F60(void);

void fn_800CC064(void)
{
    if (fn_80176368(lbl_8026BF2C->names[0], "mgl1_bronco.lvl") == 0) {
        fn_800DA5F8();
    }
    if (fn_80176368(lbl_8026BF2C->names[0], "mgl2_hellcube.lvl") == 0) {
        fn_800E89CC();
    }
    if (fn_80176368(lbl_8026BF2C->names[0], "mgl5_benhim.lvl") == 0) {
        fn_800D2F60();
    }
}
