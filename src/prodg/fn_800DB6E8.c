#include "common.h"

extern const f32 lbl_801BD4E0[], lbl_801BD4E4[];
extern char *fn_80169720(int,int,int);
extern void fn_8004AA00(char *,char *);
extern void fn_80050318(char *,char *);
extern void *lbl_8026BED4;
extern void *fn_80042FF0(void *,int,char *,char *);
extern const f32 lbl_801C94B8[];
extern int fn_80185CCC(f32);
extern int lbl_8026C378;
extern char *lbl_8021823C[];
extern void fn_8016EFA4(char *, void *);
extern void fn_8016EDA8(char *);
void fn_800DB6E8(void)
{
    int i;
    if (lbl_8026C378) {
        for (i = 0; i < 16; ++i) {
            char *obj = lbl_8021823C[i];
            void **p = *(void ***)(obj + 0x2c);
            if (p) fn_8016EFA4(obj, *p);
            fn_8016EDA8(lbl_8021823C[i]);
        }
    }
    lbl_8026C378 = 0;
}
