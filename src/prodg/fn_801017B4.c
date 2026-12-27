#include "common.h"

extern void *fn_800AE5E0(char *);
extern void fn_801693D0(int);
extern void *fn_80169720(int, int, int);
extern void fn_80169414(void);
extern int fn_80129684(char *);
extern int fn_80170404(int, char *, int);
extern int fn_800AE0D8(void *, char *);
extern char lbl_801CE434[], lbl_801CE45C[], lbl_801CE474[], lbl_801CE494[], lbl_801CE3AC[];
extern char lbl_801CE4AC[], lbl_801CE4B8[], lbl_801CE4C4[], lbl_801CE4D0[], lbl_801CE4E0[], lbl_801CE4EC[];
extern const float lbl_801CE4FC[];
extern int lbl_8026BEDC;
extern void *lbl_8026C444;
extern void *lbl_8026C438;
extern void *lbl_8026C43C;
extern int lbl_8026C418;
extern int lbl_8026C440;

typedef struct {
    char pad0[0x2c];
    int unk2C;
} S801017B4_Res;

typedef struct {
    char pad0[0x40];
    int unk40;
    char pad44[0xBA4 - 0x44];
    S801017B4_Res *unkBA4;
    int padBA8;
    int unkBAC;
    int unkBB0;
    int unkBB4;
    int unkBB8;
    float unkBBC;
    char padBC0[0xE18 - 0xBC0];
    int unkE18;
    int unkE1C;
    char padE20[8];
    int unkE28;
} S801017B4_Data;

typedef struct {
    char pad0[0x100];
    S801017B4_Data *unk100;
} S801017B4_Obj;

void fn_801017B4(void) {
    S801017B4_Obj *obj;
    S801017B4_Data *data;

    obj = fn_800AE5E0(lbl_801CE434);
    fn_801693D0(lbl_8026BEDC);
    obj->unk100 = fn_80169720(0xEE4, 1, 1);
    fn_80169414();
    data = obj->unk100;
    data->unk40 = 0;
    lbl_8026C444 = obj;
    data->unkE18 = fn_80129684(lbl_801CE45C);
    data->unkE1C = fn_80129684(lbl_801CE474);
    data->unkE28 = fn_80129684(lbl_801CE494);
    data->unkBA4 = fn_800AE5E0(lbl_801CE3AC);
    data->unkBAC = fn_80170404(data->unkBA4->unk2C, lbl_801CE4AC, 0);
    data->unkBB0 = fn_80170404(data->unkBA4->unk2C, lbl_801CE4B8, 0);
    data->unkBB4 = fn_80170404(data->unkBA4->unk2C, lbl_801CE4C4, 0);
    data->unkBB8 = fn_80170404(data->unkBA4->unk2C, lbl_801CE4D0, 0);
    data->unkBBC = lbl_801CE4FC[0];
    lbl_8026C438 = data;
    lbl_8026C43C = obj;
    lbl_8026C418 = fn_800AE0D8(obj, lbl_801CE4E0);
    lbl_8026C440 = fn_800AE0D8(obj, lbl_801CE4EC);
}
