#include "common.h"

extern int lbl_8026BEDC;
extern int lbl_8026BED4;
extern char lbl_801C0E78[], lbl_801C0E84[], lbl_801C0E8C[];
extern void fn_801693D0(int);
extern void fn_80169414(void);
extern void *fn_80169720(int, int, int);
extern void fn_80169C38(void *);
extern int fn_8012D32C(char *);
extern void fn_80132E70(char *, ...);
extern void fn_8004AA00(unsigned char *, unsigned char *);
extern void fn_80050318(unsigned char *, unsigned char *);
extern void *fn_80042FF0(int, int, int, void *);
extern void fn_800430B4(int, void *);
extern void fn_80043174(void *, void *);
extern void fn_8016FFF0(void *, void *);
extern void *fn_800AE1D0(void *, char *, int);

void fn_80053D60(unsigned char *arg0)
{
    unsigned char *obj;
    int b;

    fn_801693D0(lbl_8026BEDC);
    obj = fn_80169720(0x2AC, 1, 1);
    *(void **)(arg0 + 0x100) = obj;
    b = fn_8012D32C(lbl_801C0E78);
    fn_80132E70(lbl_801C0E84, 0x2AC);
    fn_8004AA00(arg0, obj);
    *(void **)(obj + 0x68) = fn_80042FF0(lbl_8026BED4, 0x32, b, arg0);
    *(int *)(obj + 0x264) = 0;
    fn_8016FFF0(*(void **)(arg0 + 0x2C), obj + 0x268);
    *(void **)(obj + 0x2A8) = fn_800AE1D0(arg0, lbl_801C0E8C, 0);
    fn_80169414();
}
