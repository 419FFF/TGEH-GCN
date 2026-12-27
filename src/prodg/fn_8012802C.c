#include "common.h"

extern void fn_8016EDA8(void *);
extern int lbl_8026ABA8;
typedef struct Obj8012802C { char pad0[0x2C]; void *main; char pad30[0x84]; void *extra; void *handles[4]; } Obj8012802C;

void fn_8012802C(Obj8012802C *object) {
    int i;

    if (lbl_8026ABA8 == 0) {
        fn_8016EDA8(object->main);
        return;
    }
    if (object->extra != 0) {
        fn_8016EDA8(object->extra);
    }
    for (i = 0; i < 4; i++) {
        if (object->handles[i] != 0) {
            fn_8016EDA8(object->handles[i]);
        }
    }
}
