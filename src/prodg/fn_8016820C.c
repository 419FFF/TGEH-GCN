#include "common.h"

struct Obj8016820C {
    char pad0[0x14];
    unsigned int count;
};
void fn_801681B8(struct Obj8016820C *, unsigned int);

void fn_8016820C(struct Obj8016820C *obj)
{
    unsigned int i;

    if (obj != 0) {
        for (i = 0; i < obj->count; i++) {
            fn_801681B8(obj, i);
        }
    }
}
