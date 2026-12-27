#include "common.h"

typedef struct {
    void *unk0;
    s32 unk4;
    s32 unk8;
    void *unkC;
    s32 unk10;
    f32 pos[3];
    char pad20[4];
    f32 mtxA[16];
    f32 mtxB[16];
    f32 unkA4;
    s32 unkA8;
    u8 unkAC;
    char padAD[3];
} View_800E6414;

typedef struct {
    char pad0[0x120];
    View_800E6414 views[36];
    s32 pad19E0;
    s32 sel0;
    s32 sel1;
} Mgr_800E6414;

extern Mgr_800E6414 lbl_80218E2C;
extern f32 lbl_801E1E8C[3];
extern void fn_8016FFF0(void *obj, f32 *mtx);

static inline void Copy3_800E6414(f32 *d, f32 *s)
{
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}

static inline void Start_800E6414(s32 i)
{
    Copy3_800E6414(lbl_80218E2C.views[i].pos, lbl_801E1E8C);
    lbl_80218E2C.views[i].unkAC = 0;
    lbl_80218E2C.views[i].unkA4 = 0.0f;
    fn_8016FFF0(lbl_80218E2C.views[i].unk0, lbl_80218E2C.views[i].mtxA);
    fn_8016FFF0(lbl_80218E2C.views[i].unkC, lbl_80218E2C.views[i].mtxB);
}

void fn_800E6414(s32 i)
{
    if (lbl_80218E2C.views[i].unk4 == 0) {
        if (lbl_80218E2C.sel0 == -1) {
            lbl_80218E2C.sel0 = i;
            Start_800E6414(i);
        } else if (lbl_80218E2C.sel1 == -1 && lbl_80218E2C.sel0 != i) {
            lbl_80218E2C.sel1 = i;
            Start_800E6414(i);
        }
    }
}
