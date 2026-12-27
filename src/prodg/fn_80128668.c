#include "common.h"

typedef struct Timing80128668 {
    char pad0[0x6C];
    float delay;
    float fadeIn;
    float hold;
    float fadeOut;
} Timing80128668;

typedef struct Obj80128668 {
    char pad0[0x74];
    Timing80128668 *timing;
    char pad78[0xA4 - 0x78];
    float alpha;
    char padA8[0xDC - 0xA8];
    int start;
} Obj80128668;

extern int lbl_8026ABE4;

void fn_80128668(Obj80128668 *obj) {
    float t = ((float)lbl_8026ABE4 - (float)obj->start) * 0.04f;
    float delay = obj->timing->delay;
    float fadeIn = obj->timing->fadeIn;
    float hold = obj->timing->hold;
    float fadeOut = obj->timing->fadeOut;
    float alpha = 0.0f;

    if (t < delay) {
    } else if (t < delay + fadeIn) {
        alpha = (t - delay) / fadeIn;
    } else if (t < delay + fadeIn + hold) {
        alpha = 1.0f;
    } else if (t < delay + fadeIn + hold + fadeOut) {
        alpha = 1.0f - (t - (delay + fadeIn + hold)) / fadeOut;
    }
    obj->alpha = alpha;
}
