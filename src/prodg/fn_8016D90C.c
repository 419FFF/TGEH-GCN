#include "common.h"

void fn_8015F8E8(void *);
void fn_8015F78C(void *);
void fn_8016D90C(char *p) {
 if (*(u16 *)(p+32)&0x4000) fn_8015F8E8(*(void **)(p+216));
 else fn_8015F78C(*(void **)(p+216));
}
extern void *lbl_8026CB4C;
char *fn_8016EBC8(void *,void *,int);
void *fn_8015F140(void *,int);
void *fn_8015F428(void *);
int fn_80133074(char *);
double fn_80133050(char *);
int fn_80133074(char *);
