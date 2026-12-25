#include "common.h"

typedef struct {
    float x, y, vx, vy;
    int score;
    float timer;
    int active;
} PopupE13CC;
typedef struct {
    char pad0[0x98];
    int total;
    char pad9C[0x67C - 0x9C];
    PopupE13CC popups[8];
} BoardE13CC;
extern BoardE13CC lbl_802182BC;
extern float lbl_8026A710;
typedef struct {
    char pad0[0x2C];
    int unk2C;
} ObjE41AC;
typedef struct {
    char pad0[0x24];
    ObjE41AC *unk24;
    ObjE41AC *objs[7];
    char names[7][0x40];
    char last[0x40];
} DataE41AC;
extern DataE41AC lbl_80218A30;
typedef struct {
    ObjE41AC *unk0;
    char pad4[0x1A84 - 4];
    int unk1A84;
    int unk1A88;
    int unk1A8C;
    int unk1A90;
    float unk1A94;
    char pad1A98[0x1AB4 - 0x1A98];
    int unk1AB4;
    int unk1AB8;
} DataE4444;
extern DataE4444 lbl_80218E2C;
extern char lbl_801CBA24[];
extern void fn_800E4058(void);
extern void fn_8016FB30(int a, char *name, int c);
extern void fn_8005D96C(int a);
extern void fn_8005B068(int a);
extern void fn_800CC0EC(int a);
extern void fn_800CC10C(int a);
extern int fn_80170404(int a, char *name, int c);
extern int fn_80125420(int a, int b, int c);
extern void fn_80156948(int a, int b, int c, int d, float e);
extern void fn_80156978(int a, int b);
extern void fn_8016E408(int a, int b);

void fn_800E41AC(void) {
    int i;

    fn_800E4058();
    for (i = 0; i < 7; i++) {
        fn_8016FB30(lbl_80218A30.objs[i]->unk2C, lbl_80218A30.names[i], 0);
    }
    fn_8016FB30(lbl_80218A30.unk24->unk2C, lbl_80218A30.last, 0);
    fn_8005D96C(0);
    fn_8005B068(1);
    fn_800CC0EC(0);
    fn_800CC10C(0);
}
