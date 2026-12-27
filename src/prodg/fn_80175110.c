#include "common.h"

extern void fn_8015F918(void *);
extern void fn_8018DDD0(void *);
extern void fn_8015F8E8(void *);
extern void fn_8015F78C(void *);
extern void *fn_8015F428(int);
extern void fn_8018EA08(void *, int);
void fn_80175110(char *p,int a){
    int i;
    for(i=0;i==0;i++){
        if (*(void **)(p+0xe8+i*20)) fn_8018EA08(*(void **)(p+0xe8+i*20),a);
    }
    *(int *)(p+252)=a;
}
