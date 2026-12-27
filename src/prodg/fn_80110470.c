#include "common.h"

typedef struct { u16 x0, y0, x1, y1; } Rect_10470;
typedef struct {
    u8 pad0[0x29C];
    u16 unk29C;
    u16 unk29E;
    u32 unk2A0;
    u32 unk2A4;
    u8 pad2A8[0xC];
} Slot_10470;
typedef struct {
    u8 pad0[0x20];
    Slot_10470 slots[1];
} Save_10470;

extern Rect_10470 lbl_801E2F1C[];
extern Save_10470 lbl_80213140;
extern Slot_10470 lbl_80213160[];
extern f32 lbl_8026C504;
extern f32 lbl_8026C510;
extern f32 lbl_8026C514;
extern f32 lbl_8026C518;

extern char *fn_800C5518(const char *);
extern u32 fn_80133074(const char *);
extern void fn_8010C84C(f32, f32, f32, f32, f32, const char *, ...);
extern void fn_8010C9A0(s32, s32, f32, f32, f32, f32);
extern void fn_80165710(f32, f32, f32, f32);

static inline Slot_10470 *GetSlot_10470(s32 slot)
{
    return &lbl_80213160[slot];
}

#define RECT_ARGS(r) (f32)((r).x0 - 320) + 320.0f, (f32)(r).y0, (f32)((r).x1 - 320) + 320.0f, (f32)(r).y1

void fn_80110470(s32 slot, char *name)
{
    u32 len = fn_80133074(fn_800C5518(name));
    u32 count = (GetSlot_10470(slot)->unk2A4 >> 8) & 0x1FF;
    s32 i;

    if (count < len) {
        fn_8010C84C(RECT_ARGS(lbl_801E2F1C[13]), 0.7f, "x %s", fn_800C5518(name));
    } else {
        name[0xB] = '2';
        fn_8010C84C(RECT_ARGS(lbl_801E2F1C[13]), 0.7f, "x %s", fn_800C5518(name));
    }
    fn_8010C84C(RECT_ARGS(lbl_801E2F1C[14]), 0.7f, "%d", count);

    for (i = 0; i < 7; i++) {
        if (lbl_80213140.slots[slot].unk29E & (1 << i)) {
            fn_8010C9A0(4, 0, RECT_ARGS(lbl_801E2F1C[i]));
        } else {
            fn_8010C9A0(4, 1, RECT_ARGS(lbl_801E2F1C[i]));
        }
        if (i > 1) {
            name[0xB] = i + '1';
            if (lbl_80213140.slots[slot].unk29C & (1 << i)) {
                fn_80165710(lbl_8026C510, lbl_8026C514, lbl_8026C518, lbl_8026C504);
            } else {
                fn_80165710(lbl_8026C510, lbl_8026C514, lbl_8026C518, lbl_8026C504 * 0.3f);
            }
            fn_8010C84C(RECT_ARGS(lbl_801E2F1C[6 + i]), 0.7f, fn_800C5518(name));
        }
    }

    if (GetSlot_10470(slot)->unk2A0 & 2) {
        fn_8010C9A0(0x19, 0, RECT_ARGS(lbl_801E2F1C[15]));
    } else {
        fn_8010C9A0(0x19, 1, RECT_ARGS(lbl_801E2F1C[15]));
    }
    if (GetSlot_10470(slot)->unk2A0 & 1) {
        fn_8010C9A0(0, 0, RECT_ARGS(lbl_801E2F1C[16]));
    } else {
        fn_8010C9A0(0, 1, RECT_ARGS(lbl_801E2F1C[16]));
    }
    if (GetSlot_10470(slot)->unk2A4 & 8) {
        fn_8010C9A0(1, 0, RECT_ARGS(lbl_801E2F1C[17]));
    } else {
        fn_8010C9A0(1, 1, RECT_ARGS(lbl_801E2F1C[17]));
    }
    if (GetSlot_10470(slot)->unk2A4 & 4) {
        fn_8010C9A0(2, 0, RECT_ARGS(lbl_801E2F1C[18]));
    } else {
        fn_8010C9A0(2, 1, RECT_ARGS(lbl_801E2F1C[18]));
    }
    if (GetSlot_10470(slot)->unk2A4 & 2) {
        fn_8010C9A0(3, 0, RECT_ARGS(lbl_801E2F1C[19]));
    } else {
        fn_8010C9A0(3, 1, RECT_ARGS(lbl_801E2F1C[19]));
    }
    if (lbl_80213140.slots[slot].unk29E & 0x80) {
        fn_8010C9A0(0xF, 0, RECT_ARGS(lbl_801E2F1C[20]));
    } else {
        fn_8010C9A0(0xF, 1, RECT_ARGS(lbl_801E2F1C[20]));
    }
}