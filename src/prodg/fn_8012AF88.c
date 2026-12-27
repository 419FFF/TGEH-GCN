#include "common.h"

typedef struct Unk8012AF88 {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0C;
} Unk8012AF88;

Unk8012AF88 *fn_8012AF88(s32 arg0) {
    void *fn_80169720(s32, s32, s32);
    Unk8012AF88 *p = fn_80169720(sizeof(Unk8012AF88), 1, 1);
    p->unk_00 = arg0;
    p->unk_04 = 0;
    p->unk_08 = 0;
    p->unk_0C = 0;
    return p;
}
