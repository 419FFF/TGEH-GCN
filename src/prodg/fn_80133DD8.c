#include "common.h"

extern int fn_80131FA4;
extern int fn_80131FAC;
extern int fn_80131FB4;
extern int fn_80131FBC;
extern int fn_80131FC4;
extern int fn_80131FCC;
extern int fn_80131FD4;
void *fn_80133DD8(void *dst,const void *src,unsigned n){
 char *d=dst; const char *s=src;
 if(n>=16 && !(((unsigned)s|(unsigned)d)&3)){
 unsigned *a=(unsigned*)d; const unsigned *b=(const unsigned*)s;
 while(n>=16){*a++=*b++;*a++=*b++;*a++=*b++;*a++=*b++;n-=16;}
 while(n>=4){*a++=*b++;n-=4;}
 d=(char*)a;s=(const char*)b;
 }
 while(n--) *d++=*s++;
 return dst;
}
extern char *fn_801341C8(char *,const char *);
