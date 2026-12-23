#include "common.h"

void fn_8016830C(void* arg0, void* arg1) {
    typedef struct {
        s32 v[9];
    } Info;
    extern void fn_801848E8(s32, void*);

    fn_801848E8(*(s32*)((u8*)arg0 + 0xD8), arg1);
    *(Info*)((u8*)arg0 + 0xDC) = *(Info*)arg1;
}
