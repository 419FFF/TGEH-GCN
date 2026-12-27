#include "common.h"

void fn_80168EAC(void **list, void **node, void **next) {
    void **prev;
    if ((int)next == 0) {
        node[1] = list[47];
        node[0] = next;
        prev = list[47];
        if ((int)prev != 0) prev[0] = node;
        else list[46] = node;
        list[47] = node;
        return;
    }
    node[0] = next;
    node[1] = next[1];
    prev = next[1];
    if ((int)prev != 0) prev[0] = node;
    else list[46] = node;
    next[1] = node;
}
