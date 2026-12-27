#include "common.h"

typedef struct {
    u8 unk0[0x2C];
    s32 unk2C;
    f32 ext[4];
    f32 pos[3];
} Obj_8002485C;

void fn_801700B4(s32, void **);
void fn_80187210(f32 *, void *);
f32 fn_80185674(f32);
f32 fn_8018566C(f32);

static inline void copy_8002485C(f32 *d, const f32 *s) {
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}

int fn_8002485C(f32 *p, Obj_8002485C *obj, f32 *out, f32 r, f32 h) {
    void *m;
    f32 v[4];
    f32 ex, ey, ez, len, dx, dz, s, t;

    fn_801700B4(obj->unk2C, &m);
    copy_8002485C(v, obj->pos);
    fn_80187210(v, m);
    ez = obj->ext[2];
    ex = obj->ext[0];
    ey = obj->ext[1];
    len = fn_80185674(ex * ex + ez * ez);
    if (fn_8018566C(p[1] - v[1]) > h + ey) {
        return 0;
    }
    dz = p[2] - v[2];
    dx = p[0] - v[0];
    s = dx * dx + dz * dz;
    t = r + len;
    if (s > t * t) {
        return 0;
    }
    if (out != 0) {
        *out = s;
    }
    return 1;
}
