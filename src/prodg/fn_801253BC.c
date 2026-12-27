#include "common.h"

typedef struct N801253BC {
    struct N801253BC *next;
    int pad;
    struct D801253BC {
        int a, b, c, id;
    } *d;
} N801253BC;
extern N801253BC *lbl_802261A0[3];
extern N801253BC *lbl_802261AC[3];

struct D801253BC *fn_801253BC(int id) {
    N801253BC *n;
    for (n = lbl_802261A0[0]; n; n = n->next)
        if (n->d->id == id) return n->d;
    for (n = lbl_802261AC[0]; n; n = n->next)
        if (n->d->id == id) return n->d;
    return 0;
}
