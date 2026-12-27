#include "common.h"

extern unsigned int lbl_8026C358;
extern float lbl_8026C35C;
extern float lbl_8026BE94;
extern int lbl_8026C364;
void fn_8018548C(void);
void fn_80193334(int *);
void fn_80175A70(float, float, float, float, float *, float *, int, float);

static inline void draw_800DA228(float x, float y, float w, float h, float *b, float *a)
{
    fn_80175A70(x - w, y - h, x + w, y + h, b, a, 0, 1.0f);
}

void fn_800DA228(void)
{
    int cfg[21];
    float b[2];
    float a[2];

    if (lbl_8026C358 == 0) return;
    if (lbl_8026C35C < lbl_8026BE94) return;
    switch (lbl_8026C358) {
    case 1:
        b[0] = 0.0f;
        b[1] = 0.0f;
        a[0] = 0.5f;
        a[1] = 0.5f;
        break;
    case 2:
        b[0] = 0.0f;
        b[1] = 0.5f;
        a[0] = 0.5f;
        a[1] = 1.0f;
        break;
    case 3:
        b[0] = 0.5f;
        b[1] = 0.0f;
        a[0] = 0.75f;
        a[1] = 1.0f;
        break;
    case 4:
        b[0] = 0.75f;
        b[1] = 0.0f;
        a[0] = 1.0f;
        a[1] = 1.0f;
        break;
    }
    cfg[0] = 1;
    cfg[1] = 1;
    cfg[2] = lbl_8026C364;
    cfg[6] = 3;
    cfg[12] = 0;
    cfg[17] = 0;
    cfg[18] = 6;
    cfg[19] = 2;
    cfg[10] = 4;
    cfg[11] = 5;
    fn_8018548C();
    fn_80193334(cfg);
    draw_800DA228(320.0f, 90.0f, (a[0] - b[0]) * 64.0f, (a[1] - b[1]) * 32.0f, b, a);
}
