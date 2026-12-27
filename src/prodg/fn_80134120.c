#include "common.h"

extern int fn_80131FA4;
extern int fn_80131FAC;
extern int fn_80131FB4;
extern int fn_80131FBC;
extern int fn_80131FC4;
extern int fn_80131FCC;
extern int fn_80131FD4;
extern char *fn_801341C8(char *,const char *);
int fn_80134120(const signed char *a,const signed char *b){
 if(!(((unsigned)a|(unsigned)b)&3)){
 const unsigned *p=(const unsigned*)a,*q=(const unsigned*)b;
 while(*p==*q){if((*p-0x01010101)&~*p&0x80808080)return 0;p++;q++;}
 a=(const signed char*)p;b=(const signed char*)q;
 }
 while(*a && *a==*b){a++;b++;}
 return *(const unsigned char*)a-*(const unsigned char*)b;
}
