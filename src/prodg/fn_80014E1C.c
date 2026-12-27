#include "common.h"

typedef struct {
    int unk0;
    char unk4[0x3C];
} Slot_80014E1C;
typedef struct {
    char pad0[0x2C];
    int unk2C;
    Slot_80014E1C unk30[8];
} Block_80014E1C;
extern void fn_80014A50(char *);
extern void fn_80092F30(int, int);
extern void fn_800AE80C(int);
extern void fn_800B2F7C(char *);
extern void fn_801688B0(Block_80014E1C *);
extern void fn_80169C38(Block_80014E1C *);

void fn_80014E1C(char *a)
{
    Block_80014E1C *b = *(Block_80014E1C **)(*(char **)(a + 0x100) + 0xB8);
    unsigned int i;

    if (b != 0) {
        fn_80014A50(a);
        if (--b->unk2C == 0) {
            for (i = 0; i < 8; i++) {
                fn_80092F30(b->unk30[i].unk0, 1);
                fn_800AE80C(b->unk30[i].unk0);
                fn_800B2F7C(b->unk30[i].unk4);
            }
            fn_801688B0(b);
            fn_80169C38(b);
        }
    }
}
