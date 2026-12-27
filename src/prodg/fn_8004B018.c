#include "common.h"

extern void fn_8007F87C(char *, char *);
extern void fn_80170440(void *, int);

struct Obj_8004B018 {
    char pad0[0xA0];
    int unkA0;
    char padA4[0x158 - 0xA4];
    float unk158;
    float unk15C;
};

void fn_8004B018(char *arg0, struct Obj_8004B018 *arg1) {
    if (*(u8 *)(arg0 + 0x165) == 0) {
        fn_8007F87C(arg0, (char *)arg0);
        fn_80170440(*(void **)(arg0 + 0x2C), 0);
        arg1->unk158 = 0.0f;
        arg1->unk15C = 2.0f;
        arg1->unkA0 = 0x83;
    }
}
