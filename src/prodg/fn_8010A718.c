#include "common.h"

extern void *fn_80133F68(void *,int,unsigned);
extern char *lbl_8026C47C;
extern unsigned lbl_8026C480;
extern double fn_80133050(const char *);
extern void fn_8012C714(void);
extern void fn_8012C77C(void);
extern void fn_80165694(void *);
extern void fn_800C54F8(void *);
extern void fn_80183B24(void *);
extern void *lbl_8026AB88, *lbl_8026AB8C;
extern char lbl_801CFF70[];
extern unsigned lbl_8026C5E0;
extern void **lbl_80225FA8[];
extern unsigned *fn_80119F2C(void *);
extern void **fn_801714B0(void *);
void *fn_8010A718(void **obj)
{
    fn_80133F68(obj,0,24);
    obj[1]=lbl_8026C47C+160*lbl_8026C480;
    return obj;
}
