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
void fn_8015BB78(void)
{
    if(--lbl_8026AEC4==0){
        fn_80164EB0(lbl_8026CAFC);
        fn_8015EE38(lbl_801DDD80);
        fn_80155D70(lbl_8026CB00);
    }
}
