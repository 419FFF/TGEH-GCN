#include "common.h"

extern void fn_80155FD0(int, float, float);
void fn_80156948(void *arg0, float arg1) {
    fn_80155FD0(*(int *)(*(char **)((char *)arg0 + 4) + 8), arg1, 0.0f);
}
