#include "common.h"

extern double fn_80133050(int id);

typedef struct {
    u8 pad[0x48];
    float x, y, z;
} Obj800C4088;

void fn_800C4088(Obj800C4088 *obj, int *ids)
{
    obj->x = fn_80133050(ids[0]);
    obj->y = fn_80133050(ids[1]);
    obj->z = fn_80133050(ids[2]);
}
