#include "common.h"

extern void fn_8018E9DC(int, float);
void fn_801750AC(char *obj, float f)
{
    struct Chan { int handle; float volume; int pad[3]; };
    struct Obj { char pad[0xe8]; struct Chan chan[1]; } *o = (struct Obj *)obj;
    unsigned int i;

    *(float *)(obj + 0xf8) = f;
    for (i = 0; i < 1; i++) {
        if (o->chan[i].handle != 0)
            fn_8018E9DC(o->chan[i].handle, o->chan[i].volume * f);
    }
}
