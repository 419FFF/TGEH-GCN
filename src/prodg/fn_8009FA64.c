#include "common.h"

void fn_8009FA64(void) {
    typedef struct {
        u8 pad0[0x98];
        void* unk98;
    } Obj;
    extern s32 fn_80158AF4(void*, const char*);
    extern const char lbl_801C5C84[];
    extern s32 lbl_8026BDD0;
    extern Obj* lbl_8026BE9C;

    lbl_8026BDD0 = fn_80158AF4(lbl_8026BE9C->unk98, lbl_801C5C84);
}
