#include "common.h"

extern void *fn_800ADFD8(const char *);
extern float *fn_800AE1D0(int, const char *, int);
extern void fn_800AEEA8(void *);
extern int fn_80125608(const char *);
extern void fn_800BA30C(void);
extern void fn_800BA418(void);
extern void fn_800BA598(void);
extern void fn_800BA804(void);
extern void fn_800BA990(void);
extern void fn_800BAB50(void);
extern void fn_801700B4(int, int *);
extern void fn_8016D9FC(int);
extern int lbl_8026BF2C;
extern int lbl_8026BFE8;
extern float *lbl_8026BFF0;
extern int lbl_8026BFF4;

void fn_800BAD88(void) {
    int light;

    fn_800ADFD8("CCDevilleGame");
    lbl_8026BFF4 = -1;
    lbl_8026BFF0 = fn_800AE1D0(lbl_8026BF2C, "patbcomplete", 0);
    if (*fn_800AE1D0(lbl_8026BF2C, "PatBComplete", 0) != 0.0f) {
        fn_800AEEA8(fn_800ADFD8("cagePatB"));
    }
    lbl_8026BFE8 = fn_80125608("sky_hub");
    fn_800BA30C();
    fn_800BA418();
    fn_800BA598();
    fn_800BA804();
    fn_800BA990();
    fn_800BAB50();
    fn_801700B4(*(int *)((char *)fn_800ADFD8("lightdirectional") + 0x2C), &light);
    fn_8016D9FC(light);
}
