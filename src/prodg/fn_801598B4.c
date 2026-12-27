#include "common.h"

extern int lbl_8026AEC4;
extern void *lbl_8026CAFC, *lbl_8026CB00;
extern char lbl_801DDD80[];
extern void fn_80164EB0(void *);
extern void fn_8015EE38(void *);
extern void fn_80155D70(void *);
extern int fn_8015FC90(void *,int);
extern void **fn_80155E68(void *,int);
extern void *fn_8015F140(void *,int);
extern void *fn_8015F428(void *);
extern void fn_80169E14(void);
extern void fn_80169E54(void);
extern void *fn_80169720(unsigned,int,int);
void *fn_801598B4(void *a,void *b,unsigned mode)
{
    void **obj=fn_80155E68(a,0x34);
    switch(mode){
    case 1: obj[12]=fn_8015F140(b,0); break;
    case 2: obj[12]=fn_8015F140(b,1); break;
    case 3: obj[12]=fn_8015F428(b); ((unsigned *)obj)[5]|=1; break;
    }
    return obj;
}
