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

void fn_8015DECC(void) {
    struct {
        int x0;
        int x4;
        void (*x8)(void);
        int xC;
        int x10;
        void (*x14)(void);
    } s;

    if (lbl_8026AED0 == 0) {
        s.x4 = 0;
        s.x8 = fn_8015D9C8;
        s.xC = 0;
        s.x10 = 0;
        s.x14 = fn_8015D8B4;
        lbl_8026CB08 = fn_80155CC4(&s);
        lbl_80232E48[0] = 0;
        lbl_80232E48[1] = 0;
        lbl_80232E48[2] = 0;
    }
    lbl_8026AED0++;
}
