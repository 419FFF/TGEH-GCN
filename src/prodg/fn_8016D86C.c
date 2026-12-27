#include "common.h"

void fn_8015F8E8(void *);
void fn_8015F78C(void *);
extern void *lbl_8026CB4C;
char *fn_8016EBC8(void *,void *,int);
void *fn_8015F140(void *,int);
void *fn_8015F428(void *);
char *fn_8016D86C(void *a,void *b,unsigned type) {
 char *p=fn_8016EBC8(a,lbl_8026CB4C,300);
 switch(type) {
 case 1: *(void **)(p+216)=fn_8015F140(b,0); break;
 case 2: *(void **)(p+216)=fn_8015F140(b,1); break;
 case 3: *(void **)(p+216)=fn_8015F428(b); *(u16 *)(p+32)|=0x4000; break;
 }
 return p;
}
int fn_80133074(char *);
double fn_80133050(char *);
int fn_80133074(char *);
