#include "common.h"

void *fn_80156A58(void *arg0, s32 arg1, f32 farg0) {
    void *n;
    for (n = M2C_FIELD(arg0, void **, 0x34); n != NULL; n = M2C_FIELD(n, void **, 0)) {
        void *e = M2C_FIELD(n, void **, 8);
        if (M2C_FIELD(e, s32 *, 0x30) == arg1 && M2C_FIELD(e, f32 *, 0x34) == farg0) {
            return e;
        }
    }
    return NULL;
}
