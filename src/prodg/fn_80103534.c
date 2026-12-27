#include "common.h"

typedef struct { char unk0[0x2c]; int unk2C; } Obj103534;
typedef struct { Obj103534 *obj; char unk4[0x70]; } Item103534;
typedef struct { char unk0[0x2f0]; Item103534 items[1]; } Work103534;
typedef struct { char unk0[0x2c]; int unk2C; char unk30[0xd0]; Work103534 *work; } Actor103534;
extern int lbl_8026AAF0;
extern float lbl_8026A710;
extern float lbl_8026AAE0;
extern float lbl_8026AAE4;
extern int lbl_8026AAE8;
extern int lbl_8026AAEC;
extern char lbl_801CE434[];
extern char lbl_801CE624[];
extern Actor103534 *fn_800AE5E0(char *);
extern int fn_80132F1C(char *, const char *, ...);
extern void fn_8016FFF0(int, float (*)[4]);
extern void fn_8016FB30(int, float (*)[4], int);

void fn_80103534(void)
{
    float m[4][4];
    char buf[64];

    if (lbl_8026AAF0) {
        Work103534 *work = fn_800AE5E0(lbl_801CE434)->work;
        Actor103534 *apple;

        lbl_8026AAE0 -= lbl_8026A710 * 980.0f;
        lbl_8026AAE4 += lbl_8026AAE0 * lbl_8026A710;
        if (lbl_8026AAE4 < 0.0f) {
            lbl_8026AAE4 = 0.0f;
            lbl_8026AAE0 *= -0.3f;
        }
        fn_80132F1C(buf, lbl_801CE624, lbl_8026AAEC);
        apple = fn_800AE5E0(buf);
        fn_8016FFF0(work->items[lbl_8026AAE8].obj->unk2C, m);
        m[3][1] += lbl_8026AAE4 + 325.0f;
        m[3][2] += 450.0f;
        fn_8016FB30(apple->unk2C, m, 0);
    }
}
