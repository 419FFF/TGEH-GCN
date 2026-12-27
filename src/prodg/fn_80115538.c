#include "common.h"

typedef struct { f32 m[4][4]; } Mtx80115538;
extern s32 lbl_8026C538;
extern s32 lbl_8026C524;
extern s32 lbl_8026C530;
extern s32 lbl_8026C51C;
s32 fn_800CCCA4(s32);
void fn_80186980(Mtx80115538 *);
void fn_801827CC(Mtx80115538 *);
void *fn_80133F68(void *, s32, u32);
void fn_80193334(void *);
void fn_80190954(s32, s32, s32);
void fn_80115538(void) {
    if (fn_800CCCA4(5) == 0) {
        s32 t[21];
        Mtx80115538 m;

        fn_80186980(&m);
        fn_801827CC(&m);
        fn_80133F68(t, 0, sizeof(t));
        t[0] = 2;
        t[10] = 4;
        t[11] = 5;
        t[1] = 2;
        t[2] = lbl_8026C538;
        t[6] = 3;
        t[18] = 0;
        t[17] = 0;
        t[19] = 0;
        fn_80193334(t);
        if (lbl_8026C524 != 0) {
            fn_80190954(lbl_8026C530, lbl_8026C51C, 0);
        }
    }
}
