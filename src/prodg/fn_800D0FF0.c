#include "common.h"

typedef struct { u8 pad0[8]; s32 id; } Src800D0FF0;
typedef struct { s32 unk0; Src800D0FF0 *source; } Ev800D0FF0;
typedef struct { u8 pad0[0x9C]; s32 id; u8 padA0[0x1C8 - 0xA0]; s32 dragged; u8 pad1CC[0x1E0 - 0x1CC]; } Kart800D0FF0;
typedef struct { u8 pad0[0x58]; Kart800D0FF0 karts[4]; s32 player; u8 pad7DC[0x800 - 0x7DC]; s32 current; } Race800D0FF0;
extern Race800D0FF0 lbl_8021651C;
extern s32 lbl_80216D1C[4];
void fn_800D0E70(s32, s32);
void fn_800D0F20(s32, s32);

void fn_800D0FF0(Ev800D0FF0 *event) {
    s32 hit;
    s32 i;
    s32 target;

    if (event->source->id == lbl_8021651C.player) {
        lbl_8021651C.karts[lbl_8021651C.current].dragged = 1;
    }
    fn_800D0E70(lbl_8021651C.current, event->source->id == lbl_8021651C.player ? 0 : 1);
    hit = -1;
    target = event->source->id;
    for (i = 0; i < 4; i++) {
        if (target == lbl_8021651C.karts[i].id) {
            hit = i;
        }
    }
    if (hit != -1) {
        fn_800D0F20(lbl_80216D1C[0], hit);
    }
    for (i = 0; i < 4; i++) {
        if (event->source->id == lbl_8021651C.karts[i].id) {
            fn_800D0E70(i, 1);
        }
    }
}
