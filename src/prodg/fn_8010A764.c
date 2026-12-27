#include "common.h"

extern int fn_80133074(char *);
extern int fn_80133074(char *);
extern int fn_8013424C(char *);
extern int fn_8012B03C(int, char *);
extern int lbl_8026C474;
extern void *fn_80133F68(void *, int, int);
void *fn_8010A764(int *pool) {
    u8 *p = (u8 *)pool[1] + pool[0] * 0xa0;
    fn_80133F68(p, 0, 0xa0);
    *(u16 *)(p + 0x90) |= 0x100;
    *(int **)(p + 0x94) = pool;
    pool[0]++;
    return p;
}
