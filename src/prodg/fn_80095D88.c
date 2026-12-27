#include "common.h"

typedef struct { float x, y, z; } Vec_80095D88;
extern void fn_8015DE90(char *);
extern char *fn_800AE5E0(const char *);
extern int fn_80158AF4(int, const char *);
extern void fn_80158B90(int, int, float *);
extern void fn_8016FB30(int, float *, int);
extern float fn_80185F04(Vec_80095D88 *, void *);
extern void fn_8015C63C(void *, float);

void fn_80095D88(char *a, int unused, char *b)
{
    char *obj;
    char *pinky;
    char *sweat;
    float m[16];
    int idx;

    fn_8015DE90(a);
    obj = *(char **)(a + 0x17C);
    pinky = fn_800AE5E0("magnetroom.pinky");
    sweat = fn_800AE5E0("magnetroom.pinky.PinkySweat");
    if (!pinky) {
        fn_8015C63C(a + 0x54, 0.0f);
        return;
    }
    if (sweat) {
        idx = fn_80158AF4(*(int *)(pinky + 0x98), "head");
        if (idx != -1) {
            fn_80158B90(*(int *)(pinky + 0x98), idx, m);
            m[12] += *(float *)(*(char **)(pinky + 0x2C) + 0x6C);
            m[13] += *(float *)(*(char **)(pinky + 0x2C) + 0x70);
            m[14] += *(float *)(*(char **)(pinky + 0x2C) + 0x74);
            m[15] += *(float *)(*(char **)(pinky + 0x2C) + 0x78);
            fn_8016FB30(*(int *)(sweat + 0x2C), m, 1);
        }
        fn_8015C63C(a + 0x54, fn_80185F04((Vec_80095D88 *)(obj + 4), b + 0x30));
        *(float *)(obj + 4) = *(float *)(b + 0x30);
        *(float *)(obj + 8) = *(float *)(b + 0x34);
        *(float *)(obj + 0xC) = *(float *)(b + 0x38);
    }
}
