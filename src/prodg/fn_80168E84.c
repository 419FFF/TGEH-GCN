#include "common.h"

void fn_80168E84(void **list, void **node) {
    node[0] = list[45];
    list[45] = node;
    node[3] = node[2] = 0;
    ((int *)list)[55]++;
}
