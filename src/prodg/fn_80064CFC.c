#include "common.h"

extern void fn_80169C38(void *);
void fn_80064CFC(char *p) {
    if (*(void **)(p + 0x50) != 0) {
        fn_80169C38(*(void **)(p + 0x50));
    }
    if (*(void **)(p + 0x6c) != 0) {
        fn_80169C38(*(void **)(p + 0x6c));
    }
    if (*(void **)(p + 0x74) != 0) {
        fn_80169C38(*(void **)(p + 0x74));
    }
    if (*(void **)(p + 0x7c) != 0) {
        fn_80169C38(*(void **)(p + 0x7c));
    }
    fn_80169C38(p);
}
