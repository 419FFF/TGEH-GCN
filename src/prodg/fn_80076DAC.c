#include "common.h"

typedef struct {
    char pad0[0x10];
    char *buttons;
} Pad_80076DAC;

extern void fn_800AAB80(void);
extern Pad_80076DAC *fn_800C5ACC(void);
extern s32 lbl_8026C1DC;
extern s32 lbl_8026C1E0;
extern s32 lbl_8026C1E4;
extern s32 lbl_8026C1E8;

s32 fn_80076DAC(void) {
    char buf[0x58];
    char *buttons;

    fn_800AAB80();
    buttons = fn_800C5ACC()->buttons;
    if (*(s16 *)(buttons + lbl_8026C1E0 * 0x18 + 0x10) || *(s16 *)(buttons + lbl_8026C1DC * 0x18 + 0x10) ||
        *(s16 *)(buttons + lbl_8026C1E4 * 0x18 + 0x10) || *(s16 *)(buttons + lbl_8026C1E8 * 0x18 + 0x10)) {
        return 1;
    }
    return 0;
}
