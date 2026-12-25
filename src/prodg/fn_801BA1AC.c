#include "common.h"

typedef struct Unk801BA {
    u32 unk0;
    u32 unk4;
    u32 unk8;
    u32 unkC;
} Unk801BA;

extern Unk801BA *fn_801BA010(void);

s32 fn_801BA1AC(void) {
    Unk801BA *p = fn_801BA010();
    if (p != 0) {
        return p->unkC & 0x7FFFFFFF;
    }
    return 0;
}
