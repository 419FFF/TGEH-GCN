#include "common.h"

typedef f32 Mtx44[4][4];

extern s32 lbl_8026BCE0;
extern s32 lbl_8026BCE4;
extern s32 lbl_8026BCE8;
extern s32 lbl_8026C218;
extern u8 lbl_801FE77C[];
void fn_80171A7C(s32, Mtx44);
void fn_80182450(s32, Mtx44);
void fn_80186980(Mtx44);
void fn_801827CC(Mtx44);
void fn_80193334(u8 *);
void fn_80190954(s32, s32, s32);

void fn_800887A8(void) {
    Mtx44 identity;
    Mtx44 view;

    if (lbl_8026BCE4 != 0) {
        fn_80171A7C(lbl_8026C218, view);
        fn_80182450(lbl_8026C218, view);
        fn_80186980(identity);
        fn_801827CC(identity);
        fn_80193334(lbl_801FE77C);
        fn_80190954(lbl_8026BCE8, lbl_8026BCE0, 0);
    }
}
