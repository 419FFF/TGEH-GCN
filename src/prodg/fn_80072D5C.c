#include "common.h"

typedef struct PadAxis {
    u8 pad0[0x10];
    s16 value;
    u8 pad12[6];
} PadAxis;

typedef struct PadState {
    u8 pad0[0x10];
    PadAxis *axes;
} PadState;

extern PadState *lbl_8026A520;
extern s32 lbl_8026C228;
extern s32 lbl_8026C1DC;
extern s32 lbl_8026C1E0;
extern s32 lbl_8026C1E4;
extern s32 lbl_8026C1EC;
extern s32 lbl_8026C1F0;
extern s32 lbl_8026C1F4;
extern s32 lbl_8026C1F8;
extern PadState *fn_800B895C(void);

static inline int PadAxisValue(int i)
{
    return lbl_8026A520->axes[i].value;
}

int fn_80072D5C(int flags)
{
    int n = 0;

    if (lbl_8026A520 == 0 || lbl_8026C228 == 1)
        lbl_8026A520 = fn_800B895C();
    if (flags & 1)
        n = lbl_8026A520->axes[lbl_8026C1E0].value;
    if (flags & 4) {
        int i = lbl_8026C1DC;
        int j = lbl_8026C1E0;
        PadAxis *axes = lbl_8026A520->axes;
        n += axes[i].value;
        n += axes[j].value;
    }
    if (flags & 2)
        n += lbl_8026A520->axes[lbl_8026C1E4].value;
    if (flags & 0x10) {
        n += lbl_8026A520->axes[lbl_8026C1EC].value;
        if (lbl_8026A520->axes[1].value == 1)
            n++;
    }
    if (flags & 0x20) {
        n += lbl_8026A520->axes[lbl_8026C1F0].value;
        if (lbl_8026A520->axes[1].value == -1)
            n++;
    }
    if (flags & 0x40) {
        n += lbl_8026A520->axes[lbl_8026C1F4].value;
        if (lbl_8026A520->axes[0].value == -1)
            n++;
    }
    if (flags & 0x80) {
        n += lbl_8026A520->axes[lbl_8026C1F8].value;
        if (lbl_8026A520->axes[0].value == 1)
            n++;
    }
    return n;
}
