#include "common.h"

extern int fn_80176368(char *, int);
extern unsigned int lbl_8026C5E0;
extern char *lbl_80225FA8[100];

char *fn_8011B664(int name) {
    unsigned int i;
    for (i = 0; i < lbl_8026C5E0; i++) {
        if (fn_80176368(*(char **)(lbl_80225FA8[i] + 0x38), name) == 0) {
            return lbl_80225FA8[i];
        }
    }
    return 0;
}
