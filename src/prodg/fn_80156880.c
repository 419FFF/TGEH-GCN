#include "common.h"

void *fn_80156880(short arg0, int arg1) {
    void *fn_80169720(int, int, int);
    void fn_80168888(void *, void *, void *);
    unsigned char *p = (unsigned char *)fn_80169720(arg1, 1, 1);
    *(short *)p = arg0;
    *(void **)(p + 4) = p + 0x10;
    *(void **)(p + 0x14) = p + 4;
    *(void **)(p + 0x28) = p;
    fn_80168888(p + 4, p + 0x1c, p + 0x1c);
    return p;
}
