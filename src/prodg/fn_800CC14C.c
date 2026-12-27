#include "common.h"

struct GameCC14C { char pad0[0x84]; void *unk84; };
extern struct GameCC14C *lbl_8026BE9C;
extern void *lbl_8026A898;
extern void fn_800B3420(void *, void *);
extern void fn_8016DA9C(void *);
extern void fn_80126BB4(void *);
extern void fn_800CC0EC(void *);
extern void fn_800CC10C(void *);
extern void fn_800CC12C(void *);
void fn_800CC14C(void *obj) {
    lbl_8026A898 = obj;
    if (lbl_8026BE9C->unk84 != 0) {
        fn_800B3420(lbl_8026BE9C->unk84, obj);
    }
    fn_8016DA9C(obj);
    fn_80126BB4(obj);
    fn_800CC0EC(obj);
    fn_800CC10C(obj);
    fn_800CC12C(obj);
}
