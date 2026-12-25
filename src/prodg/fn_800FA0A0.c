#include "common.h"

void fn_800FA0A0(void)
{
    typedef struct { float x, y, z; } Vec_800FA0A0;
    typedef struct { char pad[0x98]; int unk98; } State_800FA0A0;
    extern Vec_800FA0A0 lbl_802215A0;
    extern State_800FA0A0 lbl_80220184;
    extern const float lbl_801CD6B4[];
    extern const float lbl_801CD6B8[];
    extern const char lbl_801CD690[];
    extern const char lbl_801CD6A4[];
    void fn_8009F620(float (*)[4]);
    void fn_8009E998(const char *, int, float (*)[4], int, int);
    State_800FA0A0 *state = &lbl_80220184;
    float mtx[4][4];

    mtx[3][0] = lbl_802215A0.x;
    mtx[3][1] = lbl_802215A0.y;
    mtx[3][2] = lbl_802215A0.z;
    fn_8009F620(mtx);
    if (lbl_802215A0.x < lbl_801CD6B4[0] || lbl_802215A0.x > lbl_801CD6B8[0]) {
        fn_8009E998(lbl_801CD690, state->unk98, mtx, 0, 0);
    } else {
        fn_8009E998(lbl_801CD6A4, state->unk98, mtx, 0, 0);
    }
}
