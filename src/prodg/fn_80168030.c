#include "common.h"

extern void fn_8017C0F8(void);
extern float lbl_8026CBF8;
extern void fn_80167FA0(void *, unsigned, float, float);
void fn_80168030(void *obj, float x, float y) {
    unsigned i;
    for (i = 0; i < ((unsigned *)obj)[5]; i++)
        fn_80167FA0(obj, i, x, y);
}
