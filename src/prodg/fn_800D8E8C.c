#include "common.h"

typedef struct {
    int unk0;
    char pad4[0x2D8];
    char *unk2DC;
    char *unk2E0;
} UnkData800D8E8C;

typedef struct {
    char pad0[0x2C];
    void *unk2C;
    char pad30[0xD0];
    UnkData800D8E8C *unk100;
} UnkObj800D8E8C;

extern char lbl_801CA398[];
extern char lbl_801CA3F4[];
extern char lbl_801CA404[];
extern char lbl_80216F70[];
extern int lbl_8026BEDC;
extern void *lbl_8026BF2C;
extern UnkObj800D8E8C *lbl_8026C354;

UnkObj800D8E8C *fn_800ADFD8(char *);
void fn_801693D0(int);
void *fn_80169720(int, int, int);
void fn_80169414(void);
void fn_8016FFF0(void *, void *);
char *fn_800AE600(void *, char *);

void fn_800D8E8C(void) {
    UnkObj800D8E8C *obj = fn_800ADFD8(lbl_801CA398);
    UnkData800D8E8C *data;

    lbl_8026C354 = obj;
    fn_801693D0(lbl_8026BEDC);
    obj->unk100 = fn_80169720(0x310, 1, 1);
    fn_80169414();
    data = obj->unk100;
    data->unk0 = 0;
    fn_8016FFF0(obj->unk2C, lbl_80216F70);
    data->unk2DC = fn_800AE600(lbl_8026BF2C, lbl_801CA3F4) + 4;
    data->unk2E0 = fn_800AE600(lbl_8026BF2C, lbl_801CA404) + 4;
}
