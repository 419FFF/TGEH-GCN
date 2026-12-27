#include "common.h"

void fn_80037148(char *obj, int *state)
{
    extern int *fn_800AE1D0(void *, char *, int);
    extern void fn_800B31A8(int, int, int, int, float, float);
    extern int fn_80129FD8(void);
    extern void fn_801267A4(void *, int, int);
    extern void fn_80170440(void *, int);
    extern void *fn_80170404(void *, char *, int);
    extern void *fn_800AE0D8(void *, char *);
    extern void fn_800AED80(void *);
    extern char lbl_801BF5F0[], lbl_801BDEE0[], lbl_801BF60C[], lbl_801BF614[], lbl_801BF61C[];
    extern char lbl_801E0FBC[];
    int *anim;
    void *h;

    anim = fn_800AE1D0(obj, lbl_801BF5F0, 0);
    fn_800B31A8(state[0xB0], 1, anim[0], anim[1], *(float *)&anim[2], 0.2f);
    state[0xCC] = 0;
    state[0] = 0x3A;
    if (fn_80129FD8() == 0) {
        fn_801267A4(lbl_801E0FBC, 0, 0);
    }
    state[0xCD] = 0;
    state[0xCE] = 1;
    fn_80170440(*(void **)(obj + 0x2C), 1);
    h = fn_80170404(*(void **)(obj + 0x2C), lbl_801BDEE0, 0);
    if (h != 0) {
        fn_80170440(h, 1);
    }
    h = fn_80170404(*(void **)(obj + 0x2C), lbl_801BF60C, 0x18);
    if (h != 0) {
        fn_80170440(h, 0);
    }
    h = fn_80170404(*(void **)(obj + 0x2C), lbl_801BF614, 0x18);
    if (h != 0) {
        fn_80170440(h, 1);
    }
    h = fn_80170404(*(void **)(obj + 0x2C), lbl_801BF61C, 0x18);
    if (h != 0) {
        fn_80170440(h, 0);
    }
    fn_800AED80(fn_800AE0D8(obj, lbl_801BDEE0));
    state[0xCD] = 1;
}
