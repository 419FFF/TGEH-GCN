#include "common.h"

extern void fn_8015D95C(void *);
extern void fn_80169C38(void *);
void fn_8008C2B8(void **obj) {
    fn_8015D95C(obj);
    fn_80169C38(obj[95]);
}
