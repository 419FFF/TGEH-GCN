#include "common.h"

typedef struct { int active; int done; int handle; char pad[0x44]; } E_800FF248;
typedef struct { int unk0; int unk4; char pad[0x1CFC]; E_800FF248 e[3]; } S_800FF248;
extern float lbl_8026AAAC;
extern float lbl_8026A710;
extern float lbl_8026AAB0;
extern S_800FF248 *lbl_8026C3F4;
extern char lbl_801F1F54[64];
extern float fn_80185710(float);
extern void fn_8005B068(int);
extern void fn_800CCD3C(char *, const char *, const char *, float);
extern int fn_80129684(const char *);
extern void fn_80128CEC(int, int);
extern void fn_80170440(int, int);
extern void fn_800FF534(void);
extern void fn_80100508(void);

void fn_800FF248(void)
{
    S_800FF248 *s;

    lbl_8026AAAC += lbl_8026A710;
    lbl_8026AAB0 = fn_80185710(lbl_8026AAAC * 8.0f) * 3.0f + 8.0f;
    s = lbl_8026C3F4;
    if (s->unk4 == 0) {
        fn_8005B068(0x13);
        fn_800CCD3C(lbl_801F1F54, "SunlightRoom", "SunlightRoom_POI", 85.0f);
    }
    if (s->e[0].active != 0 && s->e[0].done == 0) {
        s->e[0].done = 1;
        fn_80128CEC(fn_80129684("AngelicFX"), 0);
        fn_80170440(s->e[0].handle, 1);
    }
    if (s->e[1].active != 0 && s->e[1].done == 0) {
        s->e[1].done = 1;
        fn_80128CEC(fn_80129684("AngelicFX"), 0);
        fn_80170440(s->e[1].handle, 1);
    }
    if (s->e[2].active != 0 && s->e[2].done == 0) {
        s->e[2].done = 1;
        fn_80128CEC(fn_80129684("AngelicFX"), 0);
        fn_80170440(s->e[2].handle, 1);
    }
    fn_800FF534();
    if (s->unk0 != 0) {
        fn_80100508();
    }
}
