#include "common.h"

typedef struct { f32 x; f32 y; u8 pad8[8]; char *str; f32 v; s32 on; } E800E242C;
typedef struct { u8 pad0[0x67C]; E800E242C e[8]; } S800E242C;
extern S800E242C lbl_802182BC;
extern s32 lbl_8026BEC8;
extern const char lbl_801CB81C[];
extern const char lbl_801CB820[];
extern s32 lbl_80218354[];
extern void fn_800B3B98(f32);
extern char *fn_800C5518(const char *);
extern void fn_80165704(f32, f32);
extern void fn_80165710(f32, f32, f32, f32);
extern void fn_801667B4(const char *, ...);

void fn_800E242C(void) {
    s32 i;

    if (lbl_8026BEC8 != 2) {
        S800E242C *s;
        fn_800B3B98(1.7f);
        s = &lbl_802182BC;
        for (i = 0; i < 8; i++) {
            if (s->e[i].on != 0) {
                f32 f = s->e[i].v + 1.0f;
                fn_80165710(f, f, f, f);
                fn_80165704(s->e[i].x, s->e[i].y);
                fn_801667B4(lbl_801CB81C, s->e[i].str);
            }
        }
        fn_80165710(1.0f, 1.0f, 1.0f, 1.0f);
        fn_80165704(320.0f, 70.0f);
        fn_801667B4(fn_800C5518(lbl_801CB820));
        fn_80165704(320.0f, 110.0f);
        fn_801667B4(lbl_801CB81C, lbl_80218354[0]);
    }
}
