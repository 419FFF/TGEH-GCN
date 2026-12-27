#include "common.h"

extern void fn_8015AF10(void *);
extern void fn_80169C38(void *);
typedef struct {
    u16 unk0;
    void *unk4;
    void *unk8;
} Fn8015E330;

void fn_8015E330(void *arg0, Fn8015E330 *arg1) {
    if (arg1->unk0 == 0) {
        fn_8015AF10(arg1->unk4);
        fn_80169C38(arg1->unk8);
    }
    fn_80169C38(arg1);
}
