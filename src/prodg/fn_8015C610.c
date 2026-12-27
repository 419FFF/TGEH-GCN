#include "common.h"

typedef struct { int on; float x, y, z; char pad[0x20]; } Unk8015C610Entry;
typedef struct { char pad[0x34]; Unk8015C610Entry entries[1]; } Unk8015C610;
void fn_8015C610(Unk8015C610 *obj, int i, float x, float y, float z) {
    obj->entries[i].on = 1;
    obj->entries[i].x = x;
    obj->entries[i].y = y;
    obj->entries[i].z = z;
}
