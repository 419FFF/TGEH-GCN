#include "common.h"

typedef struct { f32 x, y, z; } V15BD74;
extern void fn_8015BBC4(void *, f32, f32, f32);

static inline void copy15BD74(V15BD74 *d, const V15BD74 *s) {
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

#define F15BD74(p, o) (*(f32 *)((char *)(p) + (o)))

void fn_8015BD74(char *dst, char *src) {
    F15BD74(dst, 0x90) = F15BD74(src, 0x28);
    F15BD74(dst, 0x94) = F15BD74(src, 0x2c);
    F15BD74(dst, 0x98) = F15BD74(src, 0x30);
    F15BD74(dst, 0x9c) = F15BD74(src, 0x34);
    copy15BD74((V15BD74 *)(dst + 0x78), (V15BD74 *)(src + 0x10));
    copy15BD74((V15BD74 *)(dst + 0x84), (V15BD74 *)(src + 0x1c));
    F15BD74(dst, 0xdc) = F15BD74(src, 0x74);
    F15BD74(dst, 0xe0) = F15BD74(src, 0x78);
    F15BD74(dst, 0xe4) = F15BD74(src, 0x7c);
    F15BD74(dst, 0xe8) = F15BD74(src, 0x80);
    fn_8015BBC4(dst + 0x60, F15BD74(src, 4), F15BD74(src, 8), F15BD74(src, 0xc));
    fn_8015BBC4(dst + 0xa0, F15BD74(src, 0x38), F15BD74(src, 0x48), F15BD74(src, 0x58));
    fn_8015BBC4(dst + 0xac, F15BD74(src, 0x3c), F15BD74(src, 0x4c), F15BD74(src, 0x5c));
    fn_8015BBC4(dst + 0xb8, F15BD74(src, 0x40), F15BD74(src, 0x50), F15BD74(src, 0x60));
    fn_8015BBC4(dst + 0xc4, F15BD74(src, 0x44), F15BD74(src, 0x54), F15BD74(src, 0x64));
    fn_8015BBC4(dst + 0xd0, F15BD74(src, 0x68), F15BD74(src, 0x6c), F15BD74(src, 0x70));
    F15BD74(dst, 0x58) = 0.0f;
    F15BD74(dst, 0x5c) = 0.0f;
    *(int *)(dst + 0x54) = 1;
}
