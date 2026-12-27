#include "common.h"

extern int lbl_8021A8D8[];
extern float lbl_8026BE94;
extern void **lbl_8026BE9C;
extern void fn_8012F85C(void *,void *);
extern void fn_801700B4(void *,char **);
extern float fn_80185FA8(void *,void *);
void fn_8012E684(float *p){
    if(p[5]<lbl_8026BE94){
        fn_8012F85C(p,lbl_8026BE9C);
        p[5]=lbl_8026BE94+p[8];
    }
}
