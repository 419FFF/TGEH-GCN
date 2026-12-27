#include "common.h"

void fn_8009AF08(s32 id, s32 value, s32 arg) {
    typedef struct { s32 id,unk4,unk8,unkC,unk10; void *obj; } Entry;
    extern Entry lbl_8020520C[];
    extern void fn_80099928(void *, s32);
    Entry *p;
    if (id) {
        p = lbl_8020520C;
        do {
            if (p->id == id) {
                p->unk8 = value;
                fn_80099928(p->obj, arg);
                return;
            }
        } while ((s32)++p <= (s32)&lbl_8020520C[7]);
    }
}
