#include "common.h"

struct RNode_80174A98 { unsigned char k[4]; struct RNode_80174A98 *next; };
extern void *fn_80133F68(void *, int, unsigned int);
#define PUSH_80174A98(tbl, idx) { struct RNode_80174A98 **slot = &tbl[idx]; struct RNode_80174A98 *old = *slot; *slot = n; nx = n->next; n->next = old; n = nx; }

struct RNode_80174A98 *fn_80174A98(struct RNode_80174A98 *list)
{
    struct RNode_80174A98 *b[256];
    struct RNode_80174A98 *a[256];
    struct RNode_80174A98 *n, *nx, *t, *head;
    unsigned int i;
    unsigned char c;

    if (list == 0) return 0;
    fn_80133F68(b, 0, sizeof(b));
    fn_80133F68(a, 0, sizeof(a));
    n = list;
    do {
        PUSH_80174A98(b, n->k[3]);
    } while (n);
    for (i = 0; i < 256; i++) {
        n = b[i];
        while (n) {
            c = ~n->k[2];
            PUSH_80174A98(a, c);
        }
    }
    fn_80133F68(b, 0, sizeof(b));
    for (i = 0; i < 256; i++) {
        n = a[i];
        while (n) {
            c = n->k[1];
            PUSH_80174A98(b, c);
        }
    }
    fn_80133F68(a, 0, sizeof(a));
    for (i = 0; i < 256; i++) {
        n = b[i];
        while (n) {
            c = ~n->k[0];
            PUSH_80174A98(a, c);
        }
    }
    for (i = 0; i < 256; i++) {
        if (a[i] != 0) break;
    }
    t = a[i];
    if (t == 0) return 0;
    for (head = t; head->next != 0; head = head->next) ;
    while (++i < 256) {
        n = a[i];
        if (n != 0) {
            head->next = n;
            while (n->next != 0) n = n->next;
            head = n;
        }
    }
    return t;
}
