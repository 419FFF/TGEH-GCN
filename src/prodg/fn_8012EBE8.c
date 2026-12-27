#include "common.h"

extern float lbl_801D267C[],lbl_8026BE94,lbl_8026C7A0,lbl_8026C79C,lbl_8026A3A4;
extern void fn_80130310(void);
extern int lbl_8026BEB0,lbl_8026BE9C;
extern int fn_8012E954(int,int);
extern void fn_8012F85C(int,int);
void fn_8012EBE8(int *p){
    int active=fn_8012E954(p[1],(int)p);
    if(p[6] && !active) fn_8012F85C((int)p,0);
    p[6]=active;
}
