#include "common.h"

typedef struct SIBss80230C40 {
    u8 packet[0x1E0];
    u32 vcount[4];
} SIBss80230C40;
extern SIBss80230C40 lbl_80230C40;
extern volatile u32 __SIRegs[64] : 0xCC006400;
s32 fn_8013CD30(void);
void fn_8013CD58(s32);

static inline void SIClearVcount(SIBss80230C40* si) {
    s32 i;
    for (i = 0; i < 4; ++i) {
        si->vcount[i] = 0;
    }
}

static inline s32 SIIsRdstEnabled(u32 reg) {
    if (reg & 0x08000000) {
        return 1;
    }
    return 0;
}

s32 fn_80143000(s32 enable) {
    SIBss80230C40* si = &lbl_80230C40;
    s32 level;
    s32 old;
    u32 reg;

    level = fn_8013CD30();
    reg = __SIRegs[13];
    old = SIIsRdstEnabled(reg);
    if (enable) {
        reg |= 0x08000000;
        SIClearVcount(si);
    } else {
        reg &= ~0x08000000;
    }
    reg &= ~0x80000001;
    __SIRegs[13] = reg;
    fn_8013CD58(level);
    return old;
}
