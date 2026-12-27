#include "common.h"

typedef struct { f32 x, y, z; } V15BC08;
extern void fn_8015BBC4(void *, f32, f32, f32);
extern char *fn_80156880(void *, s32);
extern void *fn_80169720(s32, s32, s32);
extern void *lbl_8026CB04;

static inline void copy15BC08(V15BC08 *d, const V15BC08 *s) {
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

#define F15BC08(p, o) (*(f32 *)((char *)(p) + (o)))

static inline void set15BC08(char *dst, char *src) {
    F15BC08(dst, 0x90) = F15BC08(src, 0x28);
    F15BC08(dst, 0x94) = F15BC08(src, 0x2c);
    F15BC08(dst, 0x98) = F15BC08(src, 0x30);
    F15BC08(dst, 0x9c) = F15BC08(src, 0x34);
    copy15BC08((V15BC08 *)(dst + 0x78), (V15BC08 *)(src + 0x10));
    copy15BC08((V15BC08 *)(dst + 0x84), (V15BC08 *)(src + 0x1c));
    F15BC08(dst, 0xdc) = F15BC08(src, 0x74);
    F15BC08(dst, 0xe0) = F15BC08(src, 0x78);
    F15BC08(dst, 0xe4) = F15BC08(src, 0x7c);
    F15BC08(dst, 0xe8) = F15BC08(src, 0x80);
    fn_8015BBC4(dst + 0x60, F15BC08(src, 4), F15BC08(src, 8), F15BC08(src, 0xc));
    fn_8015BBC4(dst + 0xa0, F15BC08(src, 0x38), F15BC08(src, 0x48), F15BC08(src, 0x58));
    fn_8015BBC4(dst + 0xac, F15BC08(src, 0x3c), F15BC08(src, 0x4c), F15BC08(src, 0x5c));
    fn_8015BBC4(dst + 0xb8, F15BC08(src, 0x40), F15BC08(src, 0x50), F15BC08(src, 0x60));
    fn_8015BBC4(dst + 0xc4, F15BC08(src, 0x44), F15BC08(src, 0x54), F15BC08(src, 0x64));
    fn_8015BBC4(dst + 0xd0, F15BC08(src, 0x68), F15BC08(src, 0x6c), F15BC08(src, 0x70));
    F15BC08(dst, 0x58) = 0.0f;
    F15BC08(dst, 0x5c) = 0.0f;
    *(int *)(dst + 0x54) = 1;
}

char *fn_8015BC08(char *src) {
    char *obj;
    s32 n;

    obj = fn_80156880(lbl_8026CB04, 0xf0);
    n = *(s32 *)src;
    *(s32 *)(obj + 0x50) = n;
    *(void **)(obj + 0xec) = fn_80169720(n * 0x18, 1, 1);
    set15BC08(obj, src);
    *(s32 *)(obj + 0x4c) = 1;
    return obj;
}
