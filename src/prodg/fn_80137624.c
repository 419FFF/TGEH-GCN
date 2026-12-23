#include "common.h"

extern void* lbl_8026ACE0;
void* fn_80137474(void* reent, void* a, void* b, s32 c);

void* fn_80137624(void* a, void* b, s32 c) {
    return fn_80137474(lbl_8026ACE0, a, b, c);
}
