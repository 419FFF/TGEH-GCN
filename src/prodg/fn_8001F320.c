#include "common.h"

struct Info8001F320 {
    unsigned int count;
    int unk4;
    int unk8;
};

struct Work8001F320 {
    int unk0;
    char pad4[0x1C];
    char unk20[0x30];
    float unk50;
    struct Info8001F320 *unk54;
    int unk58;
};

extern void fn_80042E88(struct Info8001F320 **, float *, void *, void *, int, float);

void fn_8001F320(void *obj) {
    struct Work8001F320 *work = *(struct Work8001F320 **)((char *)obj + 0x100);
    char buf[0x10];

    work->unk50 = work->unk54->count - 1;
    fn_80042E88(&work->unk54, &work->unk50, work->unk20, buf, 3, 0.0f);
    if (work->unk58 == 0 && work->unk54->unk8 == 0) {
        work->unk0 = 0;
    }
}
