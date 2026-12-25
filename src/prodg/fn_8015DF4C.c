#include "common.h"

extern void fn_8015D71C(int a, int b, int c, int d);
extern int fn_80155CC4(void *);
extern void fn_80155D70(int);
extern void fn_80169C38(int);
extern void fn_8015D8B4(void);
extern void fn_8015D9C8(void);
extern int lbl_8026AED0;
extern int lbl_8026CB08;
extern int lbl_80232E48[];

void fn_8015DF4C(void) {
    if (--lbl_8026AED0 == 0) {
        if (lbl_80232E48[0] != 0) {
            fn_80169C38(lbl_80232E48[0]);
        }
        fn_80155D70(lbl_8026CB08);
    }
}
