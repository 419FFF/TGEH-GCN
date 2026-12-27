#include "common.h"

s32 fn_80193D3C(void *p)
{
    typedef struct {
        u8 cond[8];
        u8 mutex[0x18];
        s32 flag;
    } Event;
    extern void fn_8013D8C4(void *);
    extern void fn_8013DAF8(void *, void *);
    extern void fn_8013D9A0(void *);
    Event *ev = (Event *)p;

    fn_8013D8C4(ev->mutex);
    if (ev->flag == 0) {
        fn_8013DAF8(ev, ev->mutex);
    }
    ev->flag = 0;
    fn_8013D9A0(ev->mutex);
    return 0;
}
