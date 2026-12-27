#include "common.h"

extern int lbl_8026AED4, lbl_8026AED8, lbl_8026CB14;
extern void *lbl_8026CB10, *lbl_8026CB0C, *lbl_8026CB24, *lbl_8026CB1C, *lbl_8026CB20, *lbl_8026CB18;
extern char lbl_801DDE34[];
extern void **lbl_80232E54[];
extern void fn_80164EB0(void *);
extern void fn_80155D70(void *);
extern void *fn_8019383C(void);
extern void *fn_80193C98(void);
extern void fn_8015F608(void);
extern void *fn_80193974(void (*)(void),int,int);
extern void fn_80193AEC(void *,int);
extern int fn_80176368(const char *,const char *);
extern void fn_801688B0(void *);
extern void fn_80169C38(void *);
void fn_8015EE38(const char *);
void *fn_8015ED64(const char *);
void fn_8015EC90(void)
{
    if(!lbl_8026AED8){
        lbl_8026CB14=0;
        lbl_80232E54[0]=0;
        lbl_80232E54[1]=0;
        lbl_8026CB24=fn_8019383C();
        lbl_8026CB1C=fn_80193C98();
        lbl_8026CB20=fn_80193C98();
        lbl_8026CB18=fn_80193974(fn_8015F608,0,8192);
        fn_80193AEC(lbl_8026CB18,1);
    }
    lbl_8026AED8++;
}
