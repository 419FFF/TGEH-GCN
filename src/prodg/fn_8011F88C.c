#include "common.h"

extern void fn_80114E18(void *);
extern void fn_80114D38(void *);
extern void fn_800AA71C(int);
extern void fn_800056D4(void *, int);
extern void *fn_8012D32C(void *);
int fn_8011F88C(void *self, void **args) {
    *(void **)((u8 *)args[0] + 0x120) = (u8 *)args[3] + 4;
    fn_800056D4(args[0], 30);
    return 1;
}
