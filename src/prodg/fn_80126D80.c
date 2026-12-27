#include "common.h"

s32 fn_80126D80(u8 *obj, s32 mask) {
    s32 result = 1;

    switch (*(u16 *)(obj + 0x32) & mask) {
    case 0:
        result = 0;
        break;
    }
    return result;
}
