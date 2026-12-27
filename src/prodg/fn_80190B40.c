#include "common.h"

extern void fn_80190978(int *,int,int,int);
void fn_80190954(int *p, int arg, int flags) {
    fn_80190978(p,arg,flags,0x30);
}
extern int lbl_8026CD3C;
extern void fn_8018FF04(void);
extern void fn_8018FF8C(void);
extern void fn_80192220(int,int);
extern void fn_8018FFB8(int *,int,int,int);
extern void fn_801904E4(int *,int,int,int);
extern void fn_80190A24(void *);
extern void fn_80191D8C(void *,int);
extern void fn_801688B0(void *);
extern void fn_80169C38(void *);
extern void fn_801AA658(void *);
extern char lbl_80249EC4[];
void fn_80190B40(void *p) {
    fn_80190A24(p);
    fn_80191D8C(p,0);
    fn_801688B0(p);
    fn_80169C38(p);
    fn_801AA658(lbl_80249EC4);
}
extern void fn_801AA658(void *);
extern void fn_8018EF50(int);
extern void *lbl_80249EA0[];
extern char lbl_80249EB8[];
