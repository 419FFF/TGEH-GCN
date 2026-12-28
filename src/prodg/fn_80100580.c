#include "common.h"

typedef struct { int unk0; int unk4; char pad[0x1ed4 - 8]; } Work_100580;
extern int lbl_8026BF2C;
extern int lbl_8026AAB4;
extern Work_100580 *lbl_8026C3F4;
extern int lbl_8026C3F8;
extern float lbl_8026C400, lbl_8026C3FC;
extern int fn_80132F1C(char *dst, const char *fmt, ...);
extern float *fn_800AE1D0(int obj, const char *name, int n);
extern int fn_80185B68(void);
extern void *fn_80169720(int size, int a, int b);
extern void fn_80100118(void);
extern void fn_8012C714(void);
extern int fn_8015F140(const char *name, int n);
extern void fn_8012C77C(void);

void fn_80100580(void)
{
    char buf[256];
    float *value;
    Work_100580 *work;
    int i;

    for (i = 0; i < 26; i++) {
        fn_80132F1C(buf, "SunlightRotation%02d", i);
        value = fn_800AE1D0(lbl_8026BF2C, buf, 0);
        if (*value == -1.0f)
            *value = (fn_80185B68() & 0x7fff) % 3;
    }
    lbl_8026AAB4 = 0;
    work = fn_80169720(sizeof(Work_100580), 1, 1);
    lbl_8026C3F4 = work;
    fn_80100118();
    work->unk4 = 0;
    work->unk0 = 0;
    fn_8012C714();
    lbl_8026C3F8 = fn_8015F140("sprites/plasma2.tga", 0);
    lbl_8026C400 = lbl_8026C3FC = 0.0f;
    fn_8012C77C();
}
