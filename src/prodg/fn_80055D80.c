#include "common.h"

struct Obj55D80 {
    char unk0[0x2A];
    unsigned short unk2A;
};
extern struct Obj55D80* lbl_8026B958;
extern struct Obj55D80* lbl_8026B960;
extern void* lbl_8026A7B8;
extern void fn_8015F78C(void*);

void fn_80055D80(void) {
    struct Obj55D80* p = lbl_8026B958;
    struct Obj55D80* q;

    p->unk2A--;
    fn_8015F78C(p);
    q = lbl_8026B960;
    if (q != 0) {
        q->unk2A--;
        fn_8015F78C(q);
    }
    if (lbl_8026A7B8 != 0) {
        fn_8015F78C(lbl_8026A7B8);
    }
    lbl_8026A7B8 = 0;
}
