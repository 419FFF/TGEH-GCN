#include "common.h"

typedef struct { u8 pad[0x22]; u8 type; } Sub929E0;
typedef struct { u8 pad[0x2C]; Sub929E0 *sub; } Ent929E0;
typedef struct { u8 pad[0x2C]; void *unk2C; } Glob929E0;
extern Glob929E0 *lbl_8026BF2C;
extern s32 lbl_8026A608, lbl_8026A6B8, lbl_8026A6C8, lbl_8026BD40, lbl_8026BDC8, lbl_8026BDCC, lbl_8026BE18, lbl_8026BE5C;
void fn_801701F4(void *);
void fn_8008FD50(Ent929E0 *);
void fn_8009E6B8(Ent929E0 *);
void fn_800A274C(Ent929E0 *);
void fn_800A78E0(Ent929E0 *);

void fn_800929E0(Ent929E0 *ent) {
    fn_801701F4(lbl_8026BF2C->unk2C);
    if (lbl_8026A608 != 0 && ent->sub->type == lbl_8026BD40) {
        fn_8008FD50(ent);
    } else if (lbl_8026A6C8 != 0 && ent->sub->type == lbl_8026BE5C) {
        fn_800A78E0(ent);
    } else if (lbl_8026BDC8 != 0 && ent->sub->type == lbl_8026BDCC) {
        fn_8009E6B8(ent);
    } else if (lbl_8026A6B8 != 0 && ent->sub->type == lbl_8026BE18) {
        fn_800A274C(ent);
    }
}
