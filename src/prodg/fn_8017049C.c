#include "common.h"

typedef struct Entry_8017049C {
    int used;
    int w[6];
} Entry_8017049C;
extern Entry_8017049C lbl_8023CA28[];
extern unsigned int lbl_8026CB78;

unsigned int fn_8017049C(Entry_8017049C *src) {
    unsigned int i;

    for (i = 0; i < lbl_8026CB78; i++) {
        if (lbl_8023CA28[i].used == 0) {
            break;
        }
    }
    if (i >= lbl_8026CB78) {
        i = lbl_8026CB78;
        lbl_8026CB78 = i + 1;
    }
    lbl_8023CA28[i] = *src;
    lbl_8023CA28[i].used = 1;
    return i;
}
