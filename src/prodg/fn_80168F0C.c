#include "common.h"

void fn_80168F0C(void **list, void **node, void **next) {
    void **prev;
    if ((int)next == 0) {
        node[1] = list[49];
        node[0] = next;
        prev = list[49];
        if ((int)prev != 0) prev[0] = node;
        else list[48] = node;
        list[49] = node;
        return;
    }
    node[0] = next;
    node[1] = next[1];
    prev = next[1];
    if ((int)prev != 0) prev[0] = node;
    else list[48] = node;
    next[1] = node;
}
