#include "common.h"

typedef struct { f32 m[4][4]; } Mtx_CF454;
typedef struct {
    u8 unk0[4];
    void *node;
    u8 unk8[0x124];
    f32 y;
    u8 unk130[4];
    s32 state;
    u8 unk138[0xC];
    s32 active;
    u8 unk148[4];
} Slot_CF454;
typedef struct {
    u8 unk0[0x20];
    f32 current;
    u8 unk24[0x10];
    f32 saved;
    u8 unk38[4];
} Row_CF454;
typedef struct {
    u8 unk0[4];
    Slot_CF454 slots[3];
    u8 unk3E8[0xF3C];
    Row_CF454 rows[3];
    u8 unk13D8[0x240];
    void *target;
    u8 unk161C[0xD44];
    s32 slot;
} Menu_CF454;
typedef struct { u8 pad[0x2C]; void *node; } Obj_CF454;
extern Menu_CF454 *lbl_8026C2BC;
extern f32 lbl_8026C2C8;
extern void fn_8016FFF0(void *, Mtx_CF454 *);
extern Obj_CF454 *fn_800ADFD8(const char *);
extern void fn_8009F620(Mtx_CF454 *);
extern void fn_8009E998(const char *, void *, Mtx_CF454 *, s32, s32);
extern void fn_8016FB30(void *, Mtx_CF454 *, s32);
extern void fn_8016FEC0(void *);

static inline void saveRows_CF454(Menu_CF454 *menu) {
    Row_CF454 *row = menu->rows;
    s32 j;

    for (j = 0; j < 3; j++) {
        row->saved = row->current;
        row++;
    }
}

void fn_800CF454(void) {
    Menu_CF454 *menu = lbl_8026C2BC;
    Slot_CF454 *slot = &menu->slots[menu->slot];
    s32 order[3] = {0, 1, 2};
    Mtx_CF454 mtx;
    Mtx_CF454 start;
    s8 i;

    slot->state = 3;
    if (menu->slot <= 1) {
        menu->slot = order[menu->slot + 1];
        for (i = menu->slot; i <= 2; i++) {
            menu->slots[i].state = 4;
            fn_8016FFF0(menu->slots[i - 1].node, &mtx);
            menu->slots[i].y = mtx.m[3][1];
            saveRows_CF454(menu);
        }
    }
    fn_8016FFF0(fn_800ADFD8("baseoftotempole")->node, &start);
    start.m[3][1] += 100.0f;
    start.m[3][0] -= 100.0f;
    fn_8009F620(&start);
    fn_8009E998("HammerHitTotem", menu->target, &start, 0, 0);
    fn_8016FFF0(slot->node, &mtx);
    mtx.m[3][1] -= 5000.0f;
    fn_8016FB30(slot->node, &mtx, 0);
    fn_8016FEC0(slot->node);
    slot->active = 0;
    lbl_8026C2C8 = 0.0f;
}
