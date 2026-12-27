#include "common.h"

extern int fn_80176368(char *, int);
extern char *lbl_8026AB90;
extern unsigned int lbl_8026AB94;

s16 fn_8011C028(int name) {
    unsigned int i;
    for (i = 0; i < lbl_8026AB94; i++) {
        if (fn_80176368(lbl_8026AB90 + i * 0x48, name) == 0) {
            return i;
        }
    }
    return -1;
}
