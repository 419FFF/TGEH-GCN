#include "common.h"

extern f32 lbl_801BFFEC[], lbl_801C011C[], lbl_801C0120[];
extern void fn_80042CF4(int,int,int,int,f32);
extern void fn_80185E34(f32 *,void *,f32 *);
extern f32 fn_8018566C(f32);
f32 fn_80043EB0(f32 *obj, void *point) {
    f32 delta[3], t;
    fn_80185E34(delta, point, obj);
    if (fn_8018566C(obj[3]) > fn_8018566C(obj[5]))
        t = delta[0] / (obj[3] * obj[8]);
    else
        t = delta[2] / (obj[5] * obj[8]);
    if (t < *lbl_801C011C) t = *lbl_801C011C;
    if (t > *lbl_801C0120) t = *lbl_801C0120;
    return t;
}
