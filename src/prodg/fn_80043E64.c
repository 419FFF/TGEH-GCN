#include "common.h"

void fn_80043E64(char *obj, void *m, float s) {
    void fn_80186448(void *, void *, float);
    void fn_80185D18(void *, void *);
    fn_80186448(m, obj + 0xC, s * *(float *)(obj + 0x20));
    fn_80185D18(m, obj);
}
