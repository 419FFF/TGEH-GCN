#include "common.h"

extern void fn_801688B0(void *);
extern void fn_801755D4(int);
extern int lbl_8026ABA8;

void fn_80128E50(int object) {
    if (lbl_8026ABA8 != 0 && object != 0) {
        if (*(int *)(object + 0x84) != 0 || *(int *)(object + 0x88) != 0) {
            fn_801688B0((void *)(object + 0x84));
        }
        *(int *)(object + 0x84) = 0;
        *(int *)(object + 0x88) = 0;
        if (*(int *)(object + 0xB4) != 0) {
            fn_801755D4(*(int *)(object + 0xB4));
        }
    }
}
