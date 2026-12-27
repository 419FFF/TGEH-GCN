#include "common.h"

extern void fn_801688B0(void *);
extern void *fn_80133F68(void *, int, unsigned int);
extern void fn_80168888(void *, void *, void *);
extern char lbl_80226188[12];
extern char *lbl_80226194[3];

void *fn_8011BDB4(int arg0, int arg1) {
    char *p = lbl_80226194[0];
    fn_801688B0(p);
    fn_80133F68(p, 0, 0x4E8);
    *(int *)(p + 0xC) = arg0;
    *(int *)(p + 0x10) = arg1;
    *(int *)(p + 0x18) = 0;
    *(char *)(p + 0x15) = 0;
    fn_80168888(lbl_80226188, p, p);
    return p;
}
