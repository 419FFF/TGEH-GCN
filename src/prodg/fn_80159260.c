#include "common.h"

extern void fn_80169C38(void *);
extern void *lbl_8026CAE8;
extern void fn_801938C4(void *);
extern void fn_801938F8(void *);
extern void fn_80156BCC(void *);
extern void fn_8015F8E8(void *);
extern void fn_8015F78C(void *);
void fn_80159260(void **p)
{
    fn_801938C4(lbl_8026CAE8);
    while (p[13]) fn_80156BCC(((void **)p[13])[2]);
    fn_801938F8(lbl_8026CAE8);
    if ((unsigned)p[5] & 1) fn_8015F8E8(p[12]);
    else fn_8015F78C(p[12]);
}
typedef struct { u16 unk, count, pad, id; int unused; void **slots; } Entry;
extern Entry *fn_8015FC90(u16 *, int);
