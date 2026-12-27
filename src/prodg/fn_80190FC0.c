#include "common.h"

extern void fn_8018475C(int,int);
extern void fn_8018553C(int);
extern int fn_80183934(int,int);
extern void fn_8014DD34(void);
extern void fn_8014D4AC(int,int);
extern void fn_8014D4AC(int,int);
extern void fn_8014D4AC(int,int);
extern void fn_801443B8(void *);
extern void fn_8015292C(void *,int);
extern void fn_801529CC(int);
extern void fn_80181110(void);
extern int lbl_8026B100;
extern void fn_80169C38(void *);
extern void fn_801AF2DC(int,int);
extern void fn_80191CA0(void *,float);
void fn_80190FC0(unsigned *p){
    unsigned i;
    for(i=0;i<p[45];i++) fn_801AF2DC(p[84+i],1);
    p[78]=4;
    fn_80191CA0(p,((float *)p)[104]);
}
