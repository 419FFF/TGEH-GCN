#include "common.h"

int fn_8008405C(int id) {
    extern unsigned int lbl_8026BCC8;
    extern int lbl_801FD9D4[];
    extern unsigned char lbl_801FDAD4[];
    unsigned int i;

    for (i = 0; i < lbl_8026BCC8; i++) {
        if (id == lbl_801FD9D4[i]) {
            if (lbl_801FDAD4[i]) {
                return 1;
            }
            return 0;
        }
    }
    return 0;
}
