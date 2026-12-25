#include "common.h"

struct Anim33804 { int a; int b; float c; };
struct Obj33804 { char pad[0x2BC]; int handle; char pad2[0x70]; int unk330; char pad3[8]; float unk33C; };
extern int lbl_8026BE9C, lbl_8026BEA8;
extern float lbl_8026BE94;
extern const float lbl_801BF2B4[], lbl_801BF2B8[], lbl_801BF2BC[], lbl_801BF2C0[];
extern char lbl_801BF290[], lbl_801BF2A8[];
extern struct Anim33804 *fn_800AE1D0(char *, char *, int);
extern void fn_800B31A8(int, int, int, int, float, float);
extern int fn_800B3824(int);
extern void fn_800B39CC(char *, int, int, int, float, float);
extern int fn_80129684(char *);
extern void fn_80128CEC(int, int);
void fn_80033804(char *self, struct Obj33804 *obj)
{
    if (lbl_8026BE9C == lbl_8026BEA8) {
        if (fn_800B3824(obj->handle))
            fn_800B31A8(obj->handle, 1, 0, 0xFFFF, lbl_801BF2B4[0], lbl_801BF2B8[0]);
    } else {
        struct Anim33804 *anim = fn_800AE1D0(self, lbl_801BF290, 0);
        fn_800B39CC(self + 0x64, 2, anim->a, anim->b, anim->c, lbl_801BF2BC[0]);
    }
    obj->unk330 = 0;
    obj->unk33C = lbl_8026BE94 + lbl_801BF2C0[0];
    fn_80128CEC(fn_80129684(lbl_801BF2A8), 0);
}
