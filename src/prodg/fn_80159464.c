#include "common.h"

extern void fn_80169C38(void *);
void fn_80159464(void **p)
{
    if (p[8]) {
        fn_80169C38(p[8]);
        p[8] = 0;
    }
}
extern void *lbl_8026CAE8;
extern void fn_801938C4(void *);
extern void fn_801938F8(void *);
extern void fn_80156BCC(void *);
extern void fn_8015F8E8(void *);
extern void fn_8015F78C(void *);
typedef struct { u16 unk, count, pad, id; int unused; void **slots; } Entry;
extern Entry *fn_8015FC90(u16 *, int);
