#include "common.h"

extern void fn_80169C38(void *);
extern void *lbl_8026CAE8;
extern void fn_801938C4(void *);
extern void fn_801938F8(void *);
extern void fn_80156BCC(void *);
extern void fn_8015F8E8(void *);
extern void fn_8015F78C(void *);
typedef struct { u16 unk, count, pad, id; int unused; void **slots; } Entry;
extern Entry *fn_8015FC90(u16 *, int);
int fn_801591C0(u16 **p)
{
    Entry *e = fn_8015FC90(p[12], 0);
    int result = 0xffff;
    unsigned i;
    if (e) {
        for (i = 0; i < e->count; ++i) {
            if (e->slots[i]) {
                result = e->id - 1;
                break;
            }
        }
        p[12][21]--;
    }
    return result;
}
