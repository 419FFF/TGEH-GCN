#include "common.h"

extern void *fn_801832E0(u32 *);
extern void *fn_80169720(u32, int, int);
extern void fn_80133F68(void *, int, u32);
extern struct HNode_80168FFC *fn_80168E30(struct Heap_80168FFC *);
extern void fn_80168EAC(struct Heap_80168FFC *, struct HNode_80168FFC *, struct HNode_80168FFC *);
extern struct Cfg_80168FFC { int pad; u32 align; } *lbl_8026AF68;
extern struct Heap_80168FFC *lbl_8023C998[];
struct Heap_80168FFC *fn_80168FFC(u32 bytes, u32 align, u32 nodes)
{
    struct HNode_80168FFC { struct HNode_80168FFC *next; struct HNode_80168FFC *prev; u32 addr; u32 size; u32 pad; };
    struct Heap_80168FFC {
        u32 base; u32 align; u32 nodes; u32 one; u32 start; u32 total; char pad18[0x4c];
        struct HNode_80168FFC *pool; char pad68[0x4c]; struct HNode_80168FFC *freeList;
        u32 xb8, xbc, xc0, xc4, xc8, xcc, xd0, xd4, xd8, xdc, xe0, xe4, slot;
    };
    inline u32 overhead(u32 arrayBytes) {
        return arrayBytes + 0x4f0;
    }
    u32 total;
    struct Heap_80168FFC *h;
    struct HNode_80168FFC *n;
    char *p;

    if (lbl_8026AF68 && align < lbl_8026AF68->align)
        align = lbl_8026AF68->align;
    bytes = (bytes + align - 1) & ~(align - 1);
    total = overhead(nodes * sizeof(struct HNode_80168FFC)) + bytes;
    if (!lbl_8026AF68)
        p = fn_801832E0(&total);
    else
        p = fn_80169720(total, 1, 1);
    h = (struct Heap_80168FFC *)p;
    p += 0xec;
    h->pool = (struct HNode_80168FFC *)p;
    fn_80133F68(p, 0, nodes * sizeof(struct HNode_80168FFC));
    p += nodes * sizeof(struct HNode_80168FFC);
    h->start = (((u32)p + 0x403) & ~0x3ff) - 4;
    bytes = (total - (h->start - (u32)h)) & ~(align - 1);
    h->one = 1;
    h->nodes = nodes;
    h->xc0 = 0;
    h->base = bytes;
    h->xc4 = 0;
    h->xb8 = 0;
    h->xbc = 0;
    h->xcc = 0;
    h->xc8 = 0;
    h->xd4 = 0;
    h->xd0 = 0;
    h->xd8 = bytes;
    h->xdc = nodes;
    h->xe0 = 0;
    h->xe4 = 0;
    h->total = nodes;
    for (total = 0; total < nodes - 1; total++)
        h->pool[total].next = &h->pool[total + 1];
    h->pool[total].next = 0;
    h->freeList = h->pool;
    n = fn_80168E30(h);
    n->size = bytes;
    n->addr = 0;
    fn_80168EAC(h, n, 0);
    h->align = align;
    for (total = 0; total < 32; total++) {
        if (!lbl_8023C998[total]) {
            h->slot = total;
            lbl_8023C998[total] = h;
            break;
        }
    }
    return h;
}
