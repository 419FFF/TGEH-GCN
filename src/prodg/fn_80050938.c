#include "common.h"

extern float fn_80185B2C(void);
extern void *fn_80169720(int, int, int);
extern void fn_80169C38(void *);
extern void fn_8004AA00(unsigned char *, unsigned char *);
extern void fn_80050318(unsigned char *, unsigned char *);
extern void *fn_80042FF0(int, int, void *, void *);
extern void fn_800430B4(int, void *);
extern int lbl_8026BED4;

void fn_80050938(unsigned char *arg0)
{
    unsigned char *obj = *(unsigned char **)(arg0 + 0x100);

    fn_800430B4(lbl_8026BED4, *(void **)(obj + 0x68));
    fn_80169C38(obj);
}
