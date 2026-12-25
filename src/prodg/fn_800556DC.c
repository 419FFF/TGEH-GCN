#include "common.h"

struct Src556DC {
    float unk0;
    float unk4;
    float unk8;
    float unkC[7];
    float unk28;
    float unk2C;
    float unk30;
    float unk34;
    float unk38[3];
    float unk44;
    float unk48[10];
    float unk70;
};
struct Dst556DC {
    float unk0[3];
    float unkC;
    float unk10;
    float unk14;
    float unk18;
    float unk1C;
};
extern void fn_80005EFC(float*, float);

void fn_800556DC(struct Src556DC* p, struct Dst556DC* q, float t) {
    float* r;

    if (t >= 1.0f) {
        t = 1.0f;
    }
    r = &q->unkC;
    q->unk18 = t * (p->unk30 - p->unk28) + p->unk28;
    q->unk1C = t * (p->unk34 - p->unk2C) + p->unk2C;
    t = t * p->unk44 + p->unk70;
    r[0] = p->unk4;
    q->unk10 = p->unk8;
    fn_80005EFC(r, t);
}
