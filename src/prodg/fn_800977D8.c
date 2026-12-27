#include "common.h"

void *fn_800977D8(void *mgr, int idx) {
    typedef struct Item {
        int state;
        char pad[0x1C];
        struct Item *prev;
        struct Item *next;
    } Item;
    typedef struct {
        short cur;
        unsigned short count;
        char pad[0x14];
        Item *items;
        int pad1;
        Item *last;
        int pad2;
    } Pool;
    typedef struct {
        short limit;
        char pad[0x1A];
        Pool *pools;
    } Mgr;
    Pool *pool = &((Mgr *)mgr)->pools[idx];
    Item *item;
    if (pool->cur >= ((Mgr *)mgr)->limit) {
        pool->cur = 0;
    }
    item = &pool->items[pool->cur];
    if (item->state == 1) {
        if (item->next != 0) {
            item->next->prev = 0;
            pool->last = item->next;
        }
    } else {
        pool->count++;
    }
    item->state = 1;
    item->prev = 0;
    item->next = 0;
    pool->cur++;
    return item;
}
