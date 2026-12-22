#include "common.h"

void fn_801700B4(u8 *arg0, void **result) {
    void fn_8016F6D8(void *);
    if (M2C_FIELD(arg0, u16 *, 0x20) & 2) {
        fn_8016F6D8(arg0);
    }
    *result = arg0 + (0x3C + arg0[0x23] * 0x40);
}
