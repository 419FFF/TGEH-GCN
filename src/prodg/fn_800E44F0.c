#include "common.h"

extern char lbl_80218E2C[];
void fn_801568E8(void *);
void fn_800E44F0(void) {
 char *base=lbl_80218E2C;
 fn_801568E8(*(void **)(base+0x1ab4));
 *(void **)(base+0x1ab4)=0;
}
