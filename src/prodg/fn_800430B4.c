#include "common.h"

extern void fn_8012D020(void *);
extern void fn_80169C38(void *);
void fn_800430B4(int *p, int key)
{
    int i;
    for (i = 0; i != p[0]; i++) {
        if (*(int *)(p[1] + i * 8 + 4) == key) {
            fn_8012D020((void *)(*(int *)(p[1] + i * 8 + 4) + 4));
            fn_80169C38(*(void **)(p[1] + i * 8 + 4));
            *(int *)(p[1] + i * 8 + 4) = *(int *)(p[1] + p[0] * 8 - 4);
            *(int *)(p[1] + i * 8) = *(int *)(p[1] + p[0] * 8 - 8);
            p[0]--;
            return;
        }
    }
}
