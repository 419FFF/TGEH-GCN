#include "common.h"

typedef struct {
    int unk0;
    void (*unk4)(void);
    int unk8;
    void (*unkC)(void);
    int unk10;
    int unk14;
    int unk18;
} Params80084EA0;
extern void fn_800842C0(void);
extern void fn_800842C4(void);
extern void fn_8012C714(void);
extern void fn_8012C77C(void);
extern int fn_8017049C(Params80084EA0 *);
extern int fn_8015F140(const char *, int);
extern int lbl_8026A598;
extern int lbl_8026BCCC;
extern int lbl_8026BCD0;
void fn_80084EA0(void) {
    if (lbl_8026A598 == 0) {
        Params80084EA0 params;
        params.unkC = fn_800842C0;
        params.unk4 = fn_800842C4;
        params.unk10 = 0;
        params.unk8 = 0;
        lbl_8026BCCC = fn_8017049C(&params);
        fn_8012C714();
        lbl_8026BCD0 = fn_8015F140("sprites/energy_ball4.tga", 0);
        fn_8012C77C();
    }
    lbl_8026A598++;
}
