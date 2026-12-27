#include "common.h"

extern void *fn_80169B28(void *, int, int, int);
extern char *lbl_8026AB90;
extern int lbl_8026AB94;
void *fn_8011B860(void) {
    typedef struct { char pad[0x48]; } E48;
    E48 *p = (E48 *)fn_80169B28(lbl_8026AB90, (lbl_8026AB94 + 1) * sizeof(E48), 1, 1);
    lbl_8026AB90 = (char *)p;
    lbl_8026AB94++;
    return &p[lbl_8026AB94 - 1];
}
