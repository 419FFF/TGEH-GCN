#include "common.h"

extern int lbl_8026C32C;
extern const char lbl_801CA230[];
extern void fn_800D5CB8(void);
extern void fn_80068114(void);
extern void *fn_800ADFD8(const char *);
extern void fn_800AED80(void *);
extern void fn_8005B068(int);
extern void fn_8005D96C(int);
extern void fn_800D47EC(void);

void fn_800D8890(void)
{
    fn_800D5CB8();
    if (lbl_8026C32C == 1) {
        fn_80068114();
        fn_800AED80(fn_800ADFD8(lbl_801CA230));
        fn_8005B068(1);
        fn_8005D96C(0);
        lbl_8026C32C = 2;
        fn_800D47EC();
    }
}
