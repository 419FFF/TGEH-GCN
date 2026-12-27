#include "common.h"

void *fn_8016D7AC(void *arg0) {
    struct fn_8016D7AC_obj { int unk_0; int unk_4; int count; int flag; } *obj = arg0;
    int n = obj->count;
    obj->flag = 0;
    obj->count = n + 1;
    return obj;
}
