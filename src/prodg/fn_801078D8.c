#include "common.h"

struct Model801078D8 { u8 pad0[0x2C]; void *unk2C; };
struct Item801078D8 { int unk0; struct Model801078D8 *model; u8 pad8[0x10]; };
struct Actor801078D8 { struct Model801078D8 *model; int state; f32 time; u8 padC[0x4C]; };
struct Anim801078D8 { s32 start; s32 end; f32 time; };
struct Game801078D8 {
    int active;
    u8 *obj;
    f32 unk8;
    u8 pad0C[8];
    struct Actor801078D8 actors[15];
    u8 pad53C[4];
    int unk540;
    f32 unk544;
    u8 pad548[0x40];
    f32 unk588;
    f32 unk58C;
    u8 pad590[4];
    f32 unk594;
    u8 pad598[0x5C];
    struct Item801078D8 items[30];
    u8 pad8C4[0x10];
    f32 unk8D4;
    int unk8D8;
};
extern struct Game801078D8 lbl_80224D50;
extern char lbl_801CED5C[];
extern void fn_8005B068(int);
extern void fn_8010764C(void);
extern void fn_80105164(void);
extern void fn_80170440(void *, int);
extern struct Anim801078D8 *fn_800AE1D0(void *, char *, int);
extern int fn_800B39CC(void *, int, s32, s32, f32, f32);
static inline void reset801078D8(int state) {
    int i;
    for (i = 0; i < 15; i++) {
        if (lbl_80224D50.actors[i].state != 1) {
            lbl_80224D50.actors[i].state = state;
            lbl_80224D50.actors[i].time = 0.0f;
            fn_80170440(lbl_80224D50.actors[i].model->unk2C, 0);
            lbl_80224D50.unk8 = 0.0f;
        }
    }
}
void fn_801078D8(void) {
    int i;
    struct Anim801078D8 *anim;

    fn_8005B068(0x14);
    fn_8010764C();
    i = 0;
    do {
        lbl_80224D50.items[i].unk0 = 0;
        fn_80170440(lbl_80224D50.items[i].model->unk2C, 0);
    } while (i++ != 29);
    lbl_80224D50.unk594 = 0.0f;
    fn_80105164();
    reset801078D8(8);
    lbl_80224D50.unk540 = 4;
    lbl_80224D50.unk544 = 0.0f;
    lbl_80224D50.unk588 = 0.0f;
    lbl_80224D50.unk58C = -200.0f;
    anim = fn_800AE1D0(lbl_80224D50.obj, lbl_801CED5C, 0);
    fn_800B39CC(lbl_80224D50.obj + 0x64, 2, anim->start, anim->end, anim->time, 0.2f);
    lbl_80224D50.active = 1;
    lbl_80224D50.unk8 = 0.0f;
    lbl_80224D50.unk8D4 = 0.0f;
    lbl_80224D50.unk8D8 = 0;
}
