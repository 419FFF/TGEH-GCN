#include "common.h"

typedef struct HNode { struct HNode *next; struct HNode *prev; u32 addr; u32 size; } HNode;
typedef struct {
    u32 base;
    char pad4[0xb4];
    HNode *head;
    HNode *tail;
    char padC0[8];
    u32 used;
    s32 count;
    char padD0[8];
    u32 mark;
} HHeap;
extern HNode *fn_80168E30(HHeap *);
extern void fn_80168E84(HHeap *, HNode *);
extern void fn_80168EAC(HHeap *, HNode *, HNode *);
extern void fn_80168F6C(HHeap *, HNode *);
extern void fn_80168FB0(HHeap *, HNode *);

void fn_8016998C(HHeap *h, HNode *n) {
    inline u32 nodeEnd(const HNode *p) {
        return p->addr + p->size;
    }
    HNode *cur;
    HNode *node;
    u32 addr;
    u32 top;
    int i;

    h->count--;
    h->used -= n->size;
    for (cur = h->tail; cur != 0; cur = cur->prev) {
        if (cur->addr <= n->addr)
            break;
    }
    if (cur != 0)
        cur = cur->next;
    else
        cur = h->head;
    node = fn_80168E30(h);
    node->addr = n->addr;
    node->size = n->size;
    addr = n->addr;
    fn_80168EAC(h, node, cur);
    fn_80168F6C(h, n);
    fn_80168E84(h, n);
    cur = node;
    if (cur->prev != 0)
        cur = cur->prev;
    for (i = 0; i < 3 && cur->next != 0; i++) {
        n = cur->next;
        if (cur->addr + cur->size == n->addr) {
            cur->size += n->size;
            fn_80168FB0(h, n);
            fn_80168E84(h, n);
        } else {
            cur = n;
        }
    }
    if (addr >= h->mark) {
        top = h->base;
        for (cur = h->tail; cur != 0 && nodeEnd(cur) >= h->mark; cur = cur->prev) {
            top = nodeEnd(cur);
        }
        h->mark = top;
    }
}
