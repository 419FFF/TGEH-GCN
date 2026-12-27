#include "common.h"

void *fn_80133F68(void *, int, unsigned int);
void fn_80193334(void *);
void fn_8018CFB0(int, int);

void fn_8007239C(void) {
    struct {
        int unk0, unk4, unk8, unkC[3], unk18, unk1C[3];
        int unk28, unk2C, unk30, unk34[4], unk44, unk48, unk4C, unk50;
    } desc;

    fn_80133F68(&desc, 0, sizeof(desc));
    desc.unk0 = 0;
    desc.unk4 = 0;
    desc.unk8 = 0;
    desc.unk18 = 0;
    desc.unk28 = 4;
    desc.unk2C = 5;
    desc.unk30 = 0;
    desc.unk48 = 6;
    desc.unk44 = 0;
    desc.unk4C = 2;
    fn_80193334(&desc);
    fn_8018CFB0(8, 3);
}
