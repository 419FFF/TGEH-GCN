#include "common.h"

struct Part_80100F1C { char pad0[0x2c]; void *model; };
extern struct Part_80100F1C *fn_800AE0D8(void *, char *);
extern void fn_800AEEA8(struct Part_80100F1C *);
extern void fn_800AED80(struct Part_80100F1C *);
extern void fn_80170440(void *, int);
extern float fn_80185B2C(void);
extern int lbl_8026AAD0;

int fn_80100F1C(void *obj)
{
    struct Part_80100F1C *parts[4];
    int shown;
    int bit;
    int i;

    parts[0] = fn_800AE0D8(obj, "arch1");
    parts[1] = fn_800AE0D8(obj, "arch2");
    parts[2] = fn_800AE0D8(obj, "water1");
    parts[3] = fn_800AE0D8(obj, "water2");
    shown = 0;
    bit = 1;
    for (i = 0; i != 4; i++) {
        if (parts[i] != 0) {
            fn_800AEEA8(parts[i]);
            fn_80170440(parts[i]->model, 0);
            if (fn_80185B2C() < lbl_8026AAD0 * 0.2f) {
                shown += bit;
                fn_80170440(parts[i]->model, 1);
                fn_800AED80(parts[i]);
            }
        }
        bit += bit;
    }
    return shown;
}
