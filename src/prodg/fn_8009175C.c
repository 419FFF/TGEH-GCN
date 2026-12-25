#include "common.h"

extern void *fn_80133F68();
extern int fn_80097484(void *);
extern void fn_8009166C(void);
extern float fn_80185710(float);
extern float fn_80185758(float);
extern int lbl_8026A628;
extern int lbl_8026BD60;
extern int lbl_8026BD64;
extern int lbl_8026BD68;
extern float lbl_8020077C[];
void fn_8009175C(void) {
    struct Cfg {
        int name;
        float x4;
        unsigned int color0;
        unsigned int color1;
        float x10;
        float x14;
        int x18;
        int x1C[6];
        int x34;
    } arg, cfg;
    int i;
    float t;

    fn_80133F68(&cfg, 0, sizeof(cfg));
    cfg.name = lbl_8026A628;
    cfg.x4 = 10.0f;
    cfg.color0 = 0xFFA061FF;
    cfg.color1 = 0xFF7FB6F5;
    cfg.x14 = 2.0f;
    cfg.x18 = 12;
    cfg.x34 = 1;
    arg = cfg;
    lbl_8026BD60 = fn_80097484(&arg);
    lbl_8026BD64 = 0;
    lbl_8026BD68 = 0;
    for (i = 0; i < 16; i++) {
        t = (float)i * 0.0625f * 6.2831855f;
        lbl_8020077C[i * 2] = fn_80185710(t) * 15.0f;
        lbl_8020077C[i * 2 + 1] = fn_80185758(t) * 15.0f;
    }
    fn_8009166C();
}
