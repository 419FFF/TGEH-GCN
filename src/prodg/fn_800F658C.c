#include "common.h"

typedef struct { f32 x, y, z; } EdgarV800F658C;
typedef struct { s32 node; char *pos; EdgarV800F658C move; EdgarV800F658C turn; } ShakePart800F658C;
typedef struct { s32 node; s32 pad; char pos[1]; } ShakeRoot800F658C;
extern char *lbl_8026C3D8;
extern ShakePart800F658C lbl_8022002C[10];
extern ShakeRoot800F658C lbl_8021D5E8;

static inline void vset800F658C(EdgarV800F658C *v, f32 x, f32 y, f32 z)
{
    v->x = x;
    v->y = y;
    v->z = z;
}

void fn_800F658C(void)
{
    char *g = lbl_8026C3D8;

    lbl_8022002C[0].node = *(s32 *)(g + 0x3D8);
    lbl_8022002C[0].pos = g + 0x3DC;
    vset800F658C(&lbl_8022002C[0].move, 0.0f, -200.0f, 0.0f);
    vset800F658C(&lbl_8022002C[0].turn, 0.1f, 0.1f, 0.05f);
    lbl_8022002C[1].node = *(s32 *)(g + 0x474);
    lbl_8022002C[1].pos = g + 0x478;
    vset800F658C(&lbl_8022002C[1].move, -400.0f, 400.0f, -800.0f);
    vset800F658C(&lbl_8022002C[1].turn, 0.04f, 0.0f, 0.07f);
    lbl_8022002C[2].node = *(s32 *)(g + 0x4FC);
    lbl_8022002C[2].pos = g + 0x500;
    vset800F658C(&lbl_8022002C[2].move, 400.0f, 600.0f, 800.0f);
    vset800F658C(&lbl_8022002C[2].turn, 0.02f, 0.0f, 0.1f);
    lbl_8022002C[3].node = *(s32 *)(g + 0x130);
    lbl_8022002C[3].pos = g + 0x134;
    vset800F658C(&lbl_8022002C[3].move, 400.0f, 400.0f, 300.0f);
    vset800F658C(&lbl_8022002C[3].turn, 0.02f, 0.04f, 0.04f);
    lbl_8022002C[4].node = *(s32 *)(g + 0x1B8);
    lbl_8022002C[4].pos = g + 0x1BC;
    vset800F658C(&lbl_8022002C[4].move, -400.0f, 800.0f, 400.0f);
    vset800F658C(&lbl_8022002C[4].turn, -0.04f, -0.05f, 0.04f);
    lbl_8022002C[5].node = *(s32 *)(g + 0x240);
    lbl_8022002C[5].pos = g + 0x244;
    vset800F658C(&lbl_8022002C[5].move, 300.0f, -200.0f, -500.0f);
    vset800F658C(&lbl_8022002C[5].turn, -0.06f, -0.03f, 0.04f);
    lbl_8022002C[6].node = *(s32 *)(g + 0x2C8);
    lbl_8022002C[6].pos = g + 0x2CC;
    vset800F658C(&lbl_8022002C[6].move, 200.0f, 600.0f, 300.0f);
    vset800F658C(&lbl_8022002C[6].turn, 0.03f, -0.08f, 0.05f);
    lbl_8022002C[7].node = *(s32 *)(g + 0x350);
    lbl_8022002C[7].pos = g + 0x354;
    vset800F658C(&lbl_8022002C[7].move, -600.0f, 200.0f, 200.0f);
    vset800F658C(&lbl_8022002C[7].turn, -0.04f, 0.03f, 0.05f);
    lbl_8022002C[8].node = *(s32 *)(g + 0xA8);
    lbl_8022002C[8].pos = g + 0xAC;
    vset800F658C(&lbl_8022002C[8].move, 0.0f, 1500.0f, 200.0f);
    vset800F658C(&lbl_8022002C[8].turn, 0.0f, 0.05f, 0.2f);
    lbl_8022002C[9].node = lbl_8021D5E8.node;
    lbl_8022002C[9].pos = lbl_8021D5E8.pos;
    vset800F658C(&lbl_8022002C[9].move, 0.0f, 1500.0f, 200.0f);
    vset800F658C(&lbl_8022002C[9].turn, 0.0f, 0.05f, 0.2f);
    *(s32 *)(g + 0xC) = 1;
    *(f32 *)(g + 0x10) = 0.0f;
}
