#include "common.h"

extern void fn_8018D278(void);
extern void fn_801529CC(int);
extern void fn_801527FC(void*, int);
extern void fn_8013D9A0(void*);
extern int lbl_8026CCC0;
extern int lbl_8026CCBC;
extern char* lbl_8026CC28;
extern char lbl_8023FF24[];

void fn_8018D7A4(void) {
    if (lbl_8026CCC0 >= 0) {
        lbl_8026CCC0++;
        fn_8018D278();
    }
    if (lbl_8026CCBC > 4) {
        fn_801529CC(0);
        fn_801527FC(lbl_8026CC28 + 0xF0, 0);
    }
    fn_8013D9A0(lbl_8023FF24);
}
