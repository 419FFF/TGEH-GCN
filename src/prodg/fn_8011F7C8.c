#include "common.h"

extern void fn_80114E18(void *);
extern void fn_80114D38(void *);
extern void fn_800AA71C(int);
extern void fn_800056D4(void *, int);
extern void *fn_8012D32C(void *);
int fn_8011F7C8(void *self, void **args) {
    void **data = (void **)((u8 *)args[0] + 0x120);
    data[0] = fn_8012D32C(((void **)args[3])[16]);
    data[1] = (u8 *)args[5] + 4;
    *(float *)&data[2] = *(float *)args[7];
    fn_800056D4(args[0], 27);
    return 1;
}
