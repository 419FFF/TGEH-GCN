#include "common.h"

extern char *lbl_8026BE9C;
extern void *lbl_8026A898;
extern void fn_800B3420(void *, void *);
extern void fn_8016DA9C(void *);
extern void fn_80126BB4(void *);
extern void fn_800CC0EC(void *);
extern void fn_800CC10C(void *);
extern void fn_800CC12C(void *);
extern char *lbl_8026C2BC;
extern float lbl_8026C2F4;
extern unsigned fn_800ABAA4(void);
signed char fn_800CF0B4(void) {
    signed char choices[4], count = 0, i;
    char *base = lbl_8026C2BC + 0x1464;
    lbl_8026C2F4 = -1.0f;
    for (i = 0; i < 4; i++) {
        if (*(int *)(base + i * 0x90))
            choices[count++] = i;
    }
    if (count > 0) return choices[fn_800ABAA4() % count];
    return -1;
}
