#include "common.h"

typedef struct {
    u8 pad0[4];
    s32 state;
    f32 timer;
} Mover_107CB8;

typedef struct {
    u8 pad0[0x2C];
    s32 handle;
} Actor_107CB8;

typedef struct {
    u8 pad0[8];
    Actor_107CB8 *a;
    s32 mode;
    u8 pad10[4];
    f32 velX;
    f32 velY;
    u8 pad1C[0x2C - 0x1C];
    Actor_107CB8 *b;
} Global_107CB8;

extern Global_107CB8 lbl_80225640;
extern f32 lbl_8026A710;
extern void fn_8016FFF0(s32, f32 (*)[4]);
extern f32 fn_80185B2C(void);
extern f32 fn_80185758(f32);
extern f32 fn_80185710(f32);

void fn_80107CB8(Mover_107CB8 *s) {
    f32 m[4][4];
    f32 n[4][4];
    f32 d;
    f32 angle;

    s->timer += lbl_8026A710;
    switch (s->state) {
    case 0:
        break;
    case 1:
        if (s->timer > 0.1f) {
            s->state = 2;
        }
        break;
    case 2:
        break;
    case 3:
        if (s->timer > 0.1f && lbl_80225640.mode != 4) {
            fn_8016FFF0(lbl_80225640.a->handle, n);
            fn_8016FFF0(lbl_80225640.b->handle, m);
            d = n[3][1] - m[3][1] - 50.0f;
            if (d > 0.0f && d < 100.0f) {
                lbl_80225640.mode = 4;
                angle = d / 100.0f * 0.017453292f * 75.0f;
                lbl_80225640.velX = (fn_80185B2C() * 2500.0f + 5000.0f) * fn_80185758(angle);
                lbl_80225640.velY = (fn_80185B2C() * 1000.0f + 2000.0f) * fn_80185710(angle);
            }
            s->state = 4;
        }
        break;
    case 4:
        if (s->timer > 1.0f) {
            s->state = 5;
        }
        break;
    case 5:
        break;
    }
}
