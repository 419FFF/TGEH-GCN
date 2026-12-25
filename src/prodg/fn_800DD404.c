#include "common.h"

typedef struct {
    char pad0[8]; int count; float timer;
    char pad10[0xb4]; float x; float y; float cc;
    char padD0[0xa7c]; float vx; float vy;
    char padB54[0x5a8]; float period;
} GDD404;
extern GDD404 lbl_80217090;
extern float lbl_8026A710;
extern float fn_80185B2C(void);
extern void fn_800DC8DC(void);

void fn_800DD404(void)
{
    lbl_80217090.timer += lbl_8026A710;
    if (lbl_80217090.timer > 2.0f) {
        float a = fn_80185B2C() * 0.5f + 0.5f;
        float b = fn_80185B2C() * 0.5f + 0.5f;
        if (fn_80185B2C() < 0.5f)
            a = -a;
        if (fn_80185B2C() < 0.5f)
            b = -b;
        if (lbl_80217090.x * a > 0.0f && lbl_80217090.y * b > 0.0f) {
            a = -a;
            b = -b;
        }
        lbl_80217090.timer = 0.0f;
        lbl_80217090.vx = (a - lbl_80217090.x) * 0.5f;
        lbl_80217090.vy = (b - lbl_80217090.y) * 0.5f;
    }
    lbl_80217090.x += lbl_80217090.vx * lbl_8026A710;
    lbl_80217090.y += lbl_80217090.vy * lbl_8026A710;
    if (lbl_80217090.count % (int)(lbl_80217090.period / lbl_8026A710) == 0 && lbl_80217090.cc == 4000.0f)
        fn_800DC8DC();
}
