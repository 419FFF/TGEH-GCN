#include "common.h"

void fn_8005A7FC(char *obj) {
    void fn_80169C38(int);
    if (*(int *)(obj + 0x14) != 0) {
        fn_80169C38(*(int *)(obj + 0x14));
        *(int *)(obj + 0x14) = 0;
        *(int *)(obj + 0x10) = 0;
    }
}
