#include "common.h"

typedef struct { u8 unk0[0x298]; int unk298; f32 unk29C; } Unk_800F5C50;
typedef struct { u8 unk0[0xD804]; Unk_800F5C50 unkD804; u8 pad[0xF0B8 - 0xD804 - 0x2A0]; int unkF0B8; } Game_800F5C50;
extern u8 *lbl_8026C3D0;
extern f32 lbl_8026BE94;
extern void fn_800F5ED0(void *, int);
extern void fn_800F51FC(void *);
extern int fn_80129604(int, int);
extern void fn_80128CEC(int, int);
void fn_800F5C50(int arg0) {
    Game_800F5C50 *game = (Game_800F5C50 *)lbl_8026C3D0;
    game->unkD804.unk298 = 0;
    game->unkD804.unk29C = lbl_8026BE94;
    fn_800F5ED0(&game->unkD804, 0);
    fn_800F51FC(&game->unkD804);
    fn_80128CEC(fn_80129604(((Game_800F5C50 *)lbl_8026C3D0)->unkF0B8, arg0), 0);
}
