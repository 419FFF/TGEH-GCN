#include "common.h"

void fn_80168F6C(void **list, void **node) {
    void **prev = node[1];
    void **next;
    if ((int)prev != 0) prev[0] = node[0];
    else list[48] = node[0];
    next = node[0];
    if ((int)next != 0) next[1] = node[1];
    else list[49] = node[1];
}
