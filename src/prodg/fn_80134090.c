#include "common.h"

extern int fn_80131FA4;
extern int fn_80131FAC;
extern int fn_80131FB4;
extern int fn_80131FBC;
extern int fn_80131FC4;
extern int fn_80131FCC;
extern int fn_80131FD4;
extern char *fn_801341C8(char *,const char *);
char *fn_80134090(char *d,const char *s){
 char *start=d;
 if(!((unsigned)d&3)){
 unsigned *p=(unsigned*)d;
 while(!((*p-0x01010101)&~*p&0x80808080)) p++;
 d=(char*)p;
 }
 while(*d)d++;
 fn_801341C8(d,s);
 return start;
}
