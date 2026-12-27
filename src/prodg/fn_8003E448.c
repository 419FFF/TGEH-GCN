#include "common.h"

typedef struct {
    char unk0[0x40];
    char *name;
    char unk44[0x20];
} Obj8003E448;

typedef struct {
    char unk0[0x24];
    u32 count;
    Obj8003E448 *objs;
} Level8003E448;

typedef struct {
    char unk0[0x1C];
    Level8003E448 *level;
} World8003E448;

typedef struct {
    f32 x, y, z, w;
} Vec8003E448;

typedef struct {
    char unk0[0x2C];
    void *model;
} Player8003E448;

extern World8003E448 *lbl_8026BF2C;
extern int lbl_8026B920;
extern int lbl_8026B914;
extern Obj8003E448 *lbl_801F1D38[20];
extern int lbl_8026B918;
extern int lbl_8026C228;
extern int lbl_8026B92C;
extern Player8003E448 *lbl_8026BE9C;
extern Vec8003E448 lbl_801F1D88;
extern int lbl_8026B928;
extern int fn_801763C4(const char *, const char *, int);
extern int *fn_800AE1D0(World8003E448 *, const char *, int);
extern int fn_800ADFD8(int);
extern void fn_801700B4(void *, char **);

void fn_8003E448(void)
{
    char *mtx;
    u32 i;
    int *point;
    Vec8003E448 *pos;

    lbl_8026B920 = 0;
    lbl_8026B914 = 0;
    for (i = 0; i < lbl_8026BF2C->level->count; i++) {
        if (fn_801763C4(lbl_8026BF2C->level->objs[i].name, "deathfall", 9) == 0) {
            lbl_801F1D38[lbl_8026B920++] = &lbl_8026BF2C->level->objs[i];
        }
    }
    lbl_8026B918 = 0;
    point = fn_800AE1D0(lbl_8026BF2C, "LevelStartRespawnPoint", 0);
    if (lbl_8026C228 != 9) {
        lbl_8026B92C = fn_800ADFD8(*point);
    }
    fn_801700B4(lbl_8026BE9C->model, &mtx);
    pos = (Vec8003E448 *)(mtx + 0x30);
    lbl_801F1D88.x = pos->x;
    lbl_801F1D88.y = pos->y;
    lbl_801F1D88.z = pos->z;
    lbl_801F1D88.w = pos->w;
    lbl_8026B928 = 0;
}
