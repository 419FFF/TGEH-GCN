#include "common.h"

struct Node68D58 { struct Node68D58 *next; char pad[0x10]; };
struct Pool68D58 { int unk0; int unk4; unsigned int max; int num; int unk10; unsigned int counts[20]; struct Node68D58 *blocks[20]; struct Node68D58 *head; char pad[0x24]; int total; };
extern struct Node68D58 *fn_80169720(int, int, int);
void fn_80168D58(struct Pool68D58 *pool)
{
    unsigned int n = 5000;
    unsigned int i;
    struct Node68D58 *block;
    struct Node68D58 *node;

    if (n > pool->max)
        n = pool->max;
    pool->total += n;
    block = fn_80169720(n * sizeof(struct Node68D58), 1, 1);
    for (i = 0; i < n - 1; i++)
        block[i].next = &block[i + 1];
    block[i].next = 0;
    node = pool->head;
    while (node->next)
        node = node->next;
    node->next = block;
    pool->counts[pool->num] = n;
    pool->blocks[pool->num++] = block;
}
