#include "common.h"

extern int lbl_8026CB40,lbl_8026CB44,lbl_8026AF6C;
extern int *lbl_8026AF68;
extern unsigned char lbl_8026CB48,lbl_8023C934[];
extern int *lbl_8023C998[];
extern char lbl_801DE0B4[];
extern void fn_801938C4(int);
extern void fn_801938F8(int);
extern void fn_8019388C(int);
extern void fn_80169CA8(char *,int);
extern void fn_80169200(int *);
extern void fn_8018CABC(int,int);
extern int *fn_80168FFC(int,int,int);
extern void fn_80133F68(void *,int,int);
extern int fn_8019383C(void);
extern void fn_80169C38(void *);
extern void fn_80183338(void *);
void fn_8016924C(int *p){
    int i;
    fn_8018CABC(p[16],p[17]);
    for(i=31;i>=0;i--) lbl_8023C998[31-i]=0;
    lbl_8026AF68=fn_80168FFC(p[7],p[9],p[8]);
    fn_80133F68(lbl_8023C934,0,100);
    lbl_8026CB44=0;
    lbl_8026CB48=0;
    lbl_8026CB40=fn_8019383C();
    lbl_8026AF6C=1;
}
