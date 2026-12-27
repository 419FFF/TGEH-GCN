#include "common.h"

typedef struct Level {
    u8 pad0[0x318];
    const char *name;
    const char *music;
} Level;

extern s32 fn_80133FFC(const char *, const char *);
extern const char lbl_801D0060[];
extern const char lbl_801D006C[];
extern const char lbl_801D007C[];
extern const char lbl_801D008C[];
extern const char lbl_801D009C[];
extern const char lbl_801D00B0[];
extern const char lbl_801D00C0[];
extern const char lbl_801D00CC[];
extern const char lbl_801D00DC[];
extern const char lbl_801D00E8[];
extern const char lbl_801D00F8[];
extern s32 lbl_8026C228;

void fn_80119458(Level *level)
{
    if (fn_80133FFC(level->name, lbl_801D0060) == 0)
        level->music = lbl_801D006C;
    else if (fn_80133FFC(level->name, lbl_801D007C) == 0)
        level->music = lbl_801D006C;
    else if (fn_80133FFC(level->name, lbl_801D008C) == 0)
        level->music = lbl_801D009C;
    else if (fn_80133FFC(level->name, lbl_801D00B0) == 0)
        level->music = lbl_801D006C;
    else if (fn_80133FFC(level->name, lbl_801D00C0) == 0)
        level->music = lbl_801D00CC;
    else if (fn_80133FFC(level->name, lbl_801D00DC) == 0)
        level->music = lbl_801D00E8;
    else
        level->music = 0;
    if (lbl_8026C228 == 3) {
        if (fn_80133FFC(level->name, lbl_801D00F8) == 0)
            level->music = lbl_801D00CC;
    }
}
