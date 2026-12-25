#include "common.h"

typedef struct {
    char pad0[0x1748];
    void *unk1748;
    char pad174C[0x84];
    s32 unk17D0;
} Game_8026C2BC;

extern Game_8026C2BC *lbl_8026C2BC;
extern void *lbl_8026C2E0;
extern void fn_80170440(void *a, s32 b);
extern void fn_80128E50(void *a);

void fn_800CDC18(void) {
    lbl_8026C2BC->unk17D0 = 0;
    fn_80170440(lbl_8026C2BC->unk1748, 0);
    fn_80128E50(lbl_8026C2E0);
}
