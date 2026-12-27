#include "common.h"

typedef struct Inst { u8 pad[0x2C]; s32 model; } Inst;
typedef struct Slot { s32 unk0; Inst *inst; u8 pad8[0x20]; } Slot;
typedef struct Actor104654 {
    u8 pad[0xD90];
    Slot slots[3];
    u8 *parts[3];
    f32 unkE14;
} Actor104654;
extern const char lbl_801CE3AC[];
extern const char lbl_801CE8EC[];
extern const char lbl_801CE908[];
extern const f32 lbl_801CE910[];
Inst *fn_800AE5E0(const char *);
u8 *fn_800AE600(Inst *, const char *);
int fn_80132F1C(char *, const char *, ...);
void fn_80170440(s32, s32);
void fn_80104654(void *unused, Actor104654 *actor) {
    char name[256];
    Inst *model;
    s32 i;

    model = fn_800AE5E0(lbl_801CE3AC);
    for (i = 0; i != 3; i++) {
        fn_80132F1C(name, lbl_801CE8EC, i + 1);
        actor->slots[i].inst = fn_800AE5E0(name);
        fn_80170440(actor->slots[i].inst->model, 0);
        actor->slots[i].unk0 = 0;
    }
    actor->unkE14 = lbl_801CE910[0];
    for (i = 0; i != 3; i++) {
        fn_80132F1C(name, lbl_801CE908, i + 1);
        actor->parts[i] = fn_800AE600(model, name) + 4;
    }
}
