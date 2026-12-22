#include "common.h"

void fn_800B70D4(s32 arg0) {
    extern void fn_800B751C(s32);
    extern s32 lbl_802149BC[];

    if (lbl_802149BC[0] != arg0) {
        lbl_802149BC[0] = arg0;
        if (arg0 != -1) {
            fn_800B751C(1);
        }
    }
}
