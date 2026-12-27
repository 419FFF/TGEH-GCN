#include "common.h"

typedef struct { f32 m[4][4]; } Mtx7790;
typedef struct { f32 x, y, z, w; } Vec7790;
typedef struct { void *occupied; s32 from; f32 dir[3]; } Cell7790;
typedef struct { char pad0[0x2C]; void *unk2C; } Obj7790;
typedef struct {
    Obj7790 *obj; s32 sounds; s32 pad8; s32 unkC; char pad10[0x24]; Cell7790 cells[9]; s32 state; s32 moves;
    void *object; s32 index; f32 time; f32 start[3]; f32 end[3]; f32 duration;
    char pad118[0x19F4 - 0x118]; s32 unk19F4; char pad19F8[0x1AC0 - 0x19F8]; s32 unk1AC0;
} Board7790;
typedef struct { char pad0[0x10]; s16 unk10; char pad12[6]; } Entry7790;
typedef struct { char pad0[0x10]; Entry7790 *entries; } Level7790;
extern Board7790 lbl_80218E2C;
extern s32 lbl_8026C168;
extern Level7790 *lbl_8026BEAC;
extern s32 lbl_8026C394;
extern void *lbl_8026A9D4;
extern s32 lbl_8026C390;
extern s32 lbl_8026A988;
extern u32 lbl_8026A70C;
extern s32 fn_800E74D4(void);
extern void fn_800E7650(void);
extern s32 fn_800E7B48(void *);
extern void fn_800E7530(s32);
extern u32 fn_800ABAA4(void);
extern f32 fn_8018566C(f32);
extern void fn_8016FFF0(void *, Mtx7790 *);
extern void fn_80186B8C(Mtx7790 *, Mtx7790 *);
extern void fn_80186A68(Mtx7790 *, Mtx7790 *, Mtx7790 *);
extern void fn_80185E34(Vec7790 *, f32 *, f32 *);
extern void fn_801863D0(Vec7790 *, f32);
extern void fn_80185D60(f32 *, f32 *, Vec7790 *);
extern void fn_80186B1C(Mtx7790 *, Mtx7790 *);
extern void fn_8016FB30(void *, Mtx7790 *, s32);

void fn_800E7790(void) {
    s32 i;
    s32 j;
    s32 found;
    s32 result;
    s32 n;
    s32 r;

    if (lbl_80218E2C.unkC != 0) {
        lbl_80218E2C.unk19F4 = 1;
        return;
    }
    if (lbl_80218E2C.state == 3) {
        lbl_80218E2C.unk19F4 = 0;
    } else {
        lbl_80218E2C.unk19F4 = 1;
    }
    switch (lbl_80218E2C.state) {
    case 0:
        result = fn_800E74D4();
        if (result != 0) {
            lbl_80218E2C.unk19F4 = 1;
            break;
        }
        fn_800E7650();
        lbl_80218E2C.unk1AC0 = result;
        for (i = 0; i != 9; i++) {
            if (lbl_80218E2C.cells[i].occupied != 0 && fn_800E7B48(lbl_80218E2C.cells[i].occupied) != 0) {
                lbl_80218E2C.unk1AC0 = 1;
            }
        }
        if (lbl_8026BEAC->entries[lbl_8026C168].unk10 != 0) {
            found = 0;
            for (j = 0; j != 9; j++) {
                if (found == 0 && lbl_80218E2C.cells[j].occupied != 0 && fn_800E7B48(lbl_80218E2C.cells[j].occupied) != 0 && lbl_80218E2C.cells[j].from != -1) {
                    fn_800E7530(j);
                    lbl_8026C394 = found;
                    lbl_80218E2C.duration = 0.25f;
                    found = 1;
                }
            }
        }
        break;
    case 3:
        lbl_80218E2C.unk19F4 = 0;
        lbl_80218E2C.state = 2;
        lbl_80218E2C.moves = 20;
        lbl_8026C390 = 0;
        lbl_8026A9D4 = 0;
        break;
    case 2:
        lbl_80218E2C.unk19F4 = 0;
        fn_800E7650();
        for (;;) {
            if (lbl_8026C390 == lbl_80218E2C.moves) {
                lbl_80218E2C.state = 0;
                lbl_8026A988 = 1;
                break;
            }
            r = (s32)fn_8018566C(fn_800ABAA4());
            n = r % 9;
            if (lbl_80218E2C.cells[n].from != -1 && lbl_8026A9D4 != lbl_80218E2C.cells[n].occupied) {
                lbl_8026A9D4 = lbl_80218E2C.cells[n].occupied;
                fn_800E7530(n);
                lbl_8026C394 = 2;
                lbl_80218E2C.duration = 0.01f;
                lbl_8026C390++;
                break;
            }
        }
        break;
    case 1: {
        Mtx7790 result;
        Mtx7790 card;
        Mtx7790 world;
        Mtx7790 inv;
        Vec7790 delta;
        void *object = lbl_80218E2C.object;

        lbl_80218E2C.unk19F4 = 0;
        fn_8016FFF0(object, &card);
        fn_8016FFF0(lbl_80218E2C.obj->unk2C, &world);
        fn_80186B8C(&inv, &world);
        fn_80186A68(&result, &card, &inv);
        lbl_80218E2C.time += 1.0f / lbl_8026A70C / lbl_80218E2C.duration;
        if (lbl_80218E2C.time >= 1.0f) {
            lbl_80218E2C.time = 1.0f;
            lbl_80218E2C.state = lbl_8026C394;
        }
        fn_80185E34(&delta, lbl_80218E2C.end, lbl_80218E2C.start);
        fn_801863D0(&delta, lbl_80218E2C.time);
        fn_80185D60(result.m[3], lbl_80218E2C.start, &delta);
        fn_80186B1C(&result, &world);
        fn_8016FB30(object, &result, 1);
        break;
    }
    }
}
