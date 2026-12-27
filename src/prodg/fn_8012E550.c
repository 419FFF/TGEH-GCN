#include "common.h"

extern int lbl_8021A8D8[];
extern float lbl_8026BE94;
extern void **lbl_8026BE9C;
extern void fn_8012F85C(void *,void *);
extern void fn_801700B4(void *,char **);
extern float fn_80185FA8(void *,void *);
void fn_8012E550(float *p){
    if(p[5]<lbl_8026BE94){
        char *a,*b;
        fn_801700B4(lbl_8026BE9C[11],&a);
        fn_801700B4(((void ***)p)[1][11],&b);
        if(fn_80185FA8(a+48,b+48) <= p[8]*p[8])
            fn_8012F85C(p,lbl_8026BE9C);
        p[5]=lbl_8026BE94+p[12];
    }
}
