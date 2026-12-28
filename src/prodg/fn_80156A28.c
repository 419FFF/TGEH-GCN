#include "common.h"

void *fn_80156A28(void *arg0, s32 arg1) {
    void *n;
    for (n = M2C_FIELD(arg0, void **, 0x10); n != NULL; n = M2C_FIELD(n, void **, 0)) {
        void *e = M2C_FIELD(n, void **, 8);
        if (M2C_FIELD(e, s32 *, 0x30) == arg1) {
            return e;
        }
    }
    return NULL;
}
