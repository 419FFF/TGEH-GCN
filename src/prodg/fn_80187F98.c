#include "common.h"

extern f32 *fn_80185E34(f32 *, f32 *, f32 *);
extern void fn_80186508(f32 *, f32 *, f32 *);
extern f32 fn_80186174(f32 *);
extern void fn_8018782C(f32 *, f32);

static inline void set(f32 *v, f32 x, f32 y, f32 z) {
    v[0] = x;
    v[1] = y;
    v[2] = z;
}

static inline void copy(f32 *v, f32 *s) {
    v[0] = s[0];
    v[1] = s[1];
    v[2] = s[2];
}

void fn_80187F98(f32 *m, f32 *from, f32 *to, f32 t) {
    f32 d[4];
    fn_80185E34(d, to, from);
    set(m + 4, 0.0f, 1.0f, 0.0f);
    copy(m + 8, d);
    fn_80186508(m, m + 4, m + 8);
    fn_80186508(m + 4, m + 8, m);
    fn_80186174(m);
    fn_80186174(m + 4);
    fn_80186174(m + 8);
    fn_8018782C(m, t);
}
