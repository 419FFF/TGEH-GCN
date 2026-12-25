#include "common.h"

typedef struct { float x, y, z; } Color800864F4;
extern int lbl_8026A5D8;
extern int lbl_8026B9E8;
extern float lbl_8026B9EC;
extern int lbl_8026A47C;
extern float lbl_8026A480;
extern float lbl_8026A5B4;
extern float lbl_8026A5B8;
extern float lbl_8026A5BC;
extern int fn_8005FCE4(void);
extern void fn_800864BC(float, float, float);
extern void fn_800A4EB8(int, float);

void fn_800864F4(void) {
    Color800864F4 color;
    float value;

    lbl_8026A5D8 = 0;
    if (fn_8005FCE4()) {
        if (lbl_8026B9E8) {
            lbl_8026A5D8 = 1;
            value = lbl_8026B9EC;
        }
    } else if (lbl_8026A47C) {
        lbl_8026A5D8 = 1;
        value = lbl_8026A480;
    }
    if (lbl_8026A5D8 == 1) {
        float r = lbl_8026A5B4;
        float g = lbl_8026A5B8;
        float b = lbl_8026A5BC;
        if (value > 50.0f) {
            fn_800864BC(r, g, b);
        } else {
            float t = 1.0f - value / 50.0f;
            color.x = (1.0f - r) * t + r;
            color.y = (1.0f - g) * t + g;
            color.z = (1.0f - b) * t + b;
            fn_800864BC(color.x, color.y, color.z);
        }
        fn_800A4EB8(1, value);
    } else {
        fn_800A4EB8(0, 0.0f);
    }
}
