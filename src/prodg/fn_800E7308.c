#include "common.h"

extern char lbl_80218E2C[];
extern int lbl_8026A988;
extern int lbl_80218F14[];
void fn_8016FFF0(void *,float *);
void fn_8016FB30(void *,float *,int);
void fn_800E7308(void) {
 float m[16];
 int i;
 void **p;
 char *base;
 if(lbl_8026A988) lbl_80218F14[0]=0;
 else lbl_80218F14[0]=3;
 base=lbl_80218E2C;
 p=(void **)(base+20);
 for(i=9;i;i--,p++) {
 fn_8016FFF0(*p,m);
 fn_8016FB30(*p,m,1);
 }
}
