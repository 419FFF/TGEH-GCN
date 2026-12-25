#include "common.h"

typedef struct PickVec { f32 x, y, z, w; } PickVec;
typedef struct PickMtx { f32 m[4][4]; } PickMtx;
typedef struct PickCam { u8 pad0[0xdc]; f32 scaleX; f32 scaleY; } PickCam;
typedef struct PickInput { u8 pad0[0x1adc]; f32 x; f32 y; } PickInput;
extern PickCam *lbl_8026C218;
extern PickInput lbl_80218E2C;
extern const f32 lbl_801CBCB0[];
extern const f32 lbl_801CBCB4[];
extern const f32 lbl_801CBCB8[];
extern const f32 lbl_801CBCBC[];
extern const f32 lbl_801CBCC0[];
extern void fn_8016FFF0(void *, PickMtx *);
extern void fn_80187210(PickVec *, PickMtx *);
extern void fn_80187334(PickVec *, PickMtx *);
extern s32 fn_8016E520(void *, PickVec *, PickVec *, PickVec *, s32, PickMtx *);

s32 fn_800E7B48(void *obj) {
    PickMtx camMtx;
    PickVec from;
    PickVec to;
    PickMtx objMtx;
    PickVec hit;
    PickMtx out;
    PickCam *cam = lbl_8026C218;
    PickVec *pFrom = &from;
    PickVec *pTo = &to;
    f32 x, y;

    fn_8016FFF0(cam, &camMtx);
    x = ((lbl_80218E2C.x - lbl_801CBCB8[0]) * 2.0f / lbl_801CBCB4[0] - lbl_801CBCBC[0]) / cam->scaleX;
    y = (lbl_801CBCBC[0] - (lbl_80218E2C.y - lbl_801CBCB8[0]) * 2.0f / lbl_801CBCB0[0]) / cam->scaleY;
    from.z = lbl_801CBCBC[0];
    from.x = x;
    from.y = y;
    to.x = x * lbl_801CBCC0[0];
    to.y = y * lbl_801CBCC0[0];
    pTo->z = lbl_801CBCC0[0];
    fn_80187210(pFrom, &camMtx);
    fn_80187210(pTo, &camMtx);
    fn_8016FFF0(obj, &objMtx);
    fn_80187334(pFrom, &objMtx);
    fn_80187334(pTo, &objMtx);
    if (fn_8016E520(obj, pFrom, pTo, &hit, 0, &out)) {
        return 1;
    }
    return 0;
}
