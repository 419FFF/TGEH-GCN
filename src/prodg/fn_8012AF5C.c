#include "common.h"

void fn_8016EDA8(s32);

void fn_8012AF5C(u8 *arg0) {
    s32 t = *(s32 *)(arg0 + 0x2C);
    if (t != 0) {
        fn_8016EDA8(t);
    }
}
