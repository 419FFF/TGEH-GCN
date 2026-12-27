#include "common.h"

void *fn_80174970(int owner, unsigned short type, float x, float y) {
    extern void *fn_80169720(int, int, int);
    struct obj {
        int owner; float x; float y; float scale; unsigned short type; char unk_12; unsigned char unk_13;
        char pad[0x20]; float unk_34;
    } *p = fn_80169720(0x38, 1, 1);

    p->owner = owner;
    p->x = x;
    p->y = y;
    p->type = type;
    p->scale = 1.0f;
    p->unk_13 = 4;
    p->unk_34 = -1.0f;
    return p;
}
