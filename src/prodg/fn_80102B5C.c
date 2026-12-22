#include "common.h"

typedef struct {
    s32 active;
    s32 unk4;
    s32 unk8;
    char padC[0x1C];
} Slot;

typedef struct {
    char pad0[0xB8C];
    s32 unkB8C;
    char padB90[0x200];
    Slot slots[3];
    s32 unkE08[3];
} Player;

typedef struct {
    char pad0[0x2C];
    s32 unk2C;
} Node;

extern s32 lbl_8026AACC;
extern f32 lbl_8026AAE4;
extern s32 lbl_8026AAE8;
extern s32 lbl_8026AAEC;
extern s32 lbl_8026AAF0;
void fn_80185B68(void);
void fn_80132F1C(char *, const char *, ...);
Node *fn_800AE5E0(char *);
void fn_80170440(s32, s32);
extern const char lbl_801CE624[];

s32 fn_80102B5C(s32 unused, Player *player) {
    s32 i;

    if (lbl_8026AACC == 0x12) {
        if (player->unkB8C == 0) {
            return 0;
        }
        for (i = 0; i < 3; i++) {
            if (player->slots[i].active == 0) {
                player->slots[i].active = 1;
                fn_80185B68();
                player->slots[i].unk8 = player->unkE08[i];
                return 1;
            }
        }
    }
    return 0;
}
