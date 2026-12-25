#include "common.h"

typedef struct { int pad0[11]; int unk2C; } ObjE4444;
typedef struct { ObjE4444 *unk0; char pad4[0x1A80]; int unk1A84; int unk1A88; int unk1A8C; int unk1A90; float unk1A94; char pad1A98[0x1C]; int unk1AB4; int unk1AB8; } DataE4444;
extern DataE4444 lbl_80218E2C;
extern char lbl_801CBA24[];
extern int fn_80170404(int a, char *name, int c);
extern int fn_80125420(int a, int b, int c);
extern void fn_80156948(int a, int b, int c, int d, float e);
extern void fn_80156978(int a, int b);
extern void fn_8016E408(int a, int b);

void fn_800E4444(void) {
    lbl_80218E2C.unk1A94 = 0.0f;
    lbl_80218E2C.unk1A8C = 0;
    lbl_80218E2C.unk1A84 = 0;
    lbl_80218E2C.unk1A88 = 0;
    lbl_80218E2C.unk1AB8 = fn_80170404(lbl_80218E2C.unk0->unk2C, lbl_801CBA24, 0);
    lbl_80218E2C.unk1AB4 = fn_80125420(0, 1, 0);
    fn_80156948(lbl_80218E2C.unk1AB4, 1, 0, 100, 60.0f);
    fn_80156978(lbl_80218E2C.unk1AB4, 1);
    fn_8016E408(lbl_80218E2C.unk1AB8, lbl_80218E2C.unk1AB4);
}
