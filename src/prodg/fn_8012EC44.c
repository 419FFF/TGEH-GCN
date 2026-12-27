#include "common.h"

extern float lbl_801D267C[],lbl_8026BE94,lbl_8026C7A0,lbl_8026C79C,lbl_8026A3A4;
extern void fn_80130310(void);
extern int lbl_8026BEB0,lbl_8026BE9C;
extern int fn_8012E954(int,int);
extern void fn_8012F85C(int,int);
void fn_8012EC44(int a){
    int active=lbl_8026BEB0;
    int obj=lbl_8026BE9C;
    if(active && fn_8012E954(obj,a)) fn_8012F85C(a,0);
}
