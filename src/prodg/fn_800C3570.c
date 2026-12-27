#include "common.h"

extern int fn_80133074(int id);
extern void *fn_80169720(int size, int a, int b);

typedef struct {
    u8 pad[0x28];
    void *buf;
} Obj800C3570;

void fn_800C3570(Obj800C3570 *obj, int *id)
{
    obj->buf = fn_80169720(fn_80133074(*id) * 8, 1, 1);
}
