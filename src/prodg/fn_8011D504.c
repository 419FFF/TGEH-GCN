#include "common.h"

typedef struct {
    u8 pad0[0x10];
    u16 flags;
    u8 pad12[3];
    u8 unk15;
    u8 pad16[0x6E];
    s32 unk84;
} Entry8011D504;

typedef struct {
    Entry8011D504 *unk0;
} Arg8011D504;

extern s32 fn_80062598(void);
extern s32 fn_800B3568(s32);

s32 fn_8011D504(void *arg0, Arg8011D504 *a) {
    Entry8011D504 *e;

    if (fn_80062598() != 0) {
        return 1;
    }
    e = a->unk0;
    if (e->unk84 == 0) {
        return 1;
    }
    if (e->flags & 8) {
        goto wait;
    }
    if (e->unk15 == 10) {
        e->flags |= 0x800;
    }
    if (fn_800B3568(a->unk0->unk84) != 0) {
    wait:
        return 0;
    }
    a->unk0->flags &= ~0x800;
    return 1;
}
