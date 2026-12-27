#include "common.h"

extern void *fn_80169720(s32, s32, s32);
extern s32 fn_8015F140(s32, s32);
extern void fn_80183C4C(void *, s32);
extern void fn_80183C18(const void *);
extern const char lbl_801DE0F8[];

void fn_8016A1D4(void *a, void *out) {
    struct Data { s32 w[0x15]; };
    struct Src { struct Data data; s32 tex[4]; };
    struct Dst { s32 h[4]; struct Data data; };
    struct In { u8 pad[0xA8]; u32 count; u8 pad2[4]; struct Src *items; };
    struct Out { u32 count; u8 pad[0x24]; struct Dst *items; };
    struct In *in = (struct In *) a;
    struct Out *o = (struct Out *) out;
    char buf[0x80];
    u32 i;
    u32 j;
    u32 n;

    n = in->count;
    o->count = n;
    o->items = (struct Dst *) fn_80169720(n * sizeof(struct Dst), 1, 1);
    fn_80183C4C(buf, 0x80);
    fn_80183C18(lbl_801DE0F8);
    for (i = 0; i < o->count; i++) {
        o->items[i].data = in->items->data;
        for (j = 0; j < 4; j++) {
            if (in->items[i].tex[j] != 0) {
                o->items[i].h[j] = fn_8015F140(in->items[i].tex[j], 0);
            }
        }
    }
    fn_80183C18(buf);
}
