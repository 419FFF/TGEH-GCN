#include "common.h"

extern s32 lbl_8026AF80;
extern f32 lbl_8026AF84;
extern f32 lbl_8026AF88;
extern f32 lbl_8026CBF8;
extern s32 fn_80185C1C(f32);
extern void fn_80186980(f32 *);
extern void fn_80192190(void *, f32 *);
void fn_8016DB00(f32 *p, void *obj) {
    f32 m[16];
    f32 scale;

    if (lbl_8026AF80 != 0) {
        scale = lbl_8026AF88;
    } else {
        scale = lbl_8026CBF8 - lbl_8026AF84;
    }
    fn_80186980(m);
    m[8] = p[0] * scale;
    m[9] = p[1] * scale;
    m[8] -= (f32)fn_80185C1C(m[8]);
    m[9] -= (f32)fn_80185C1C(m[9]);
    fn_80192190(obj, m);
}
