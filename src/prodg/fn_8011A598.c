#include "common.h"

extern void fn_8011A098(char *);
extern void fn_8011A124(int);
extern void fn_801701F4(int);
extern unsigned int lbl_8026C5E0;
extern char *lbl_80225FA8[100];

void fn_8011A598(void) {
    unsigned int i;
    for (i = 0; i < lbl_8026C5E0; i++) {
        if (*(int *)(lbl_80225FA8[i] + 0x27C) != 0) {
            fn_8011A098(lbl_80225FA8[i]);
            fn_8011A124(1);
            fn_801701F4(*(int *)(lbl_80225FA8[i] + 0xD8));
            fn_8011A124(0);
        }
    }
}
