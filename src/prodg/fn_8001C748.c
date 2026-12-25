#include "common.h"

extern int lbl_8026A380;
extern void fn_8005A7FC(void *p);
extern void fn_800056D4(void *obj, int a);
extern void fn_800AEEA8(void *obj);
extern float fn_80185FA8(void *a, void *b);
extern int fn_800AE1D0(void *obj, char *name, int def);
extern int fn_800AE6A4(void *obj, char *name);
extern char lbl_801BD6E0[];
extern char lbl_801BD6EC[];
extern char lbl_801BD6F4[];
void fn_8001C748(char *obj)
{
    int state = *(int *)(obj + 0x104);

    if (state != 4) {
        lbl_8026A380--;
        if (state == 6 || state == 7 || state == 8) {
            fn_8005A7FC(obj + 0x130);
        }
        *(int *)(obj + 0x104) = 4;
        fn_800056D4(obj, 0);
        fn_800AEEA8(obj);
    }
}
