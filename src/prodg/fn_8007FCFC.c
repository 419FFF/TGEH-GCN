#include "common.h"

extern unsigned int fn_80185B68(void);
extern float fn_80185B2C(void);

void fn_8007FCFC(char* self)
{
    struct Item {
        char pad[0x30];
        float x, y, z;
        char pad2[0x58 - 0x3C];
    };
    int i;

    for (i = 0; i < 15; i++) {
        unsigned int n = fn_80185B68() % *(unsigned int*)(self + 0x15C);

        (*(struct Item**)(self + 0x160))[n].x = fn_80185B2C() * 150.0f + -75.0f;
        (*(struct Item**)(self + 0x160))[n].y = fn_80185B2C() * 200.0f + -10.0f;
        (*(struct Item**)(self + 0x160))[n].z = fn_80185B2C() * 150.0f + -75.0f;
    }
}
