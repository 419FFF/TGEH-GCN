#include "common.h"

struct Vec800BAE74 { float x, y, z; };
struct Obj800BAE74 { char pad[0xbc]; struct Vec800BAE74 pos; };
extern int fn_800CCF98(void);
extern void fn_80170440(int, int);
extern void fn_801257A8(int);
extern int fn_800AE5E0(const char *);
extern void fn_800AED80(int);
extern void fn_800AEEA8(int);
extern int fn_80132F1C(char *, const char *, ...);
extern void fn_8016FFF0(int, void *);
extern void fn_80186980(void *);
extern void fn_801878C8(void *, float, float, float);
extern void fn_80185EA8(void *);
extern void fn_80185DEC(void *, void *);
extern void fn_80187210(void *, void *);
extern void fn_80185D18(void *, void *);
extern void fn_80186B1C(void *, void *);
extern void fn_8016FB30(struct Obj800BAE74 *, void *, int);
extern int lbl_8026BFE8;
extern int lbl_8026BFEC;
extern float *lbl_8026BFF0;
extern int lbl_8026BFF4;
extern float lbl_8026A7CC;
extern struct Obj800BAE74 *lbl_8021546C[];

void fn_800BAE74(void) {
    char buf[0x40];
    float mtx[16];
    float vec[4];
    int n;
    int i;
    int j;

    if (fn_800CCF98() == 0) {
        fn_80170440(lbl_8026BFE8, 1);
        fn_801257A8(lbl_8026BFE8);
    } else {
        fn_80170440(lbl_8026BFE8, 0);
    }
    n = (int)*lbl_8026BFF0;
    if (lbl_8026BFF4 != n) {
        lbl_8026BFF4 = n;
        if (n != 0) {
            fn_800AED80(fn_800AE5E0("watertower_fixed"));
            for (j = 0; j != 4; j++) {
                fn_80132F1C(buf, "watertowerstage0%i", j + 1);
                fn_800AEEA8(fn_800AE5E0(buf));
            }
        }
    }
    lbl_8026A7CC += 0.5f;
    fn_8016FFF0(lbl_8026BFEC, buf);
    for (i = 0; i < 5; i++) {
        float *m = mtx;
        fn_80186980(m);
        fn_801878C8(m, 0.0f, 0.0f, lbl_8026A7CC);
        fn_80185EA8(vec);
        fn_80185DEC(vec, &lbl_8021546C[i]->pos);
        fn_80187210(vec, m);
        mtx[12] = vec[0];
        mtx[13] = vec[1];
        mtx[14] = vec[2];
        fn_80185D18(&mtx[12], &lbl_8021546C[i]->pos);
        fn_80186B1C(m, buf);
        fn_8016FB30(lbl_8021546C[i], m, 0);
    }
}
