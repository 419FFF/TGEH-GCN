#include "common.h"

typedef struct LvlVec { f32 x, y, z; } LvlVec;
extern const f32 lbl_801C847C[];
extern const f32 lbl_801C8480[];
extern char lbl_801C8388[];
extern char lbl_801C83A0[];
extern char lbl_801C83BC[];
extern char lbl_801C83D8[];
extern char lbl_801C83F4[];
extern char lbl_801C840C[];
extern char lbl_801C8428[];
extern char lbl_801C8444[];
extern char lbl_801C8460[];
extern void fn_800CC010(s32);
extern void *fn_800ADFD8(char *);
extern void fn_8003DE8C(void *, LvlVec *);
extern void fn_800CCFA0(void);
extern void fn_800AAA68(void);
extern void fn_8005D96C(s32);
extern void fn_8005B068(s32);
extern void fn_8005AA88(void);

void fn_800C10D8(s32 level) {
    LvlVec pos;
    void *obj;

    fn_800CC010(level);
    pos.x = lbl_801C847C[0];
    pos.y = lbl_801C8480[0];
    pos.z = lbl_801C847C[0];
    obj = 0;
    if (level == 1) obj = fn_800ADFD8(lbl_801C8388);
    if (level == 2) obj = fn_800ADFD8(lbl_801C83A0);
    if (level == 3) obj = fn_800ADFD8(lbl_801C83BC);
    if (level == 4) obj = fn_800ADFD8(lbl_801C83D8);
    if (level == 5) obj = fn_800ADFD8(lbl_801C83F4);
    if (level == 6) obj = fn_800ADFD8(lbl_801C840C);
    if (level == 10) obj = fn_800ADFD8(lbl_801C8428);
    if (level == 13) obj = fn_800ADFD8(lbl_801C8444);
    if (level == 16) obj = fn_800ADFD8(lbl_801C8460);
    if (obj != 0) {
        fn_8003DE8C(obj, &pos);
    }
    fn_800CCFA0();
    fn_800AAA68();
    fn_800AAA68();
    fn_8005D96C(0);
    fn_8005B068(1);
    fn_8005AA88();
    fn_8005D96C(0);
}
