#include "common.h"

extern int lbl_8021A8D8[];
extern float lbl_8026BE94;
extern void **lbl_8026BE9C;
extern void fn_8012F85C(void *,void *);
extern void fn_801700B4(void *,char **);
extern float fn_80185FA8(void *,void *);
void fn_8012E4C0(short *p){
    if(*lbl_8021A8D8){
        fn_8012F85C(p,0);
        *p=0;
    }
}
