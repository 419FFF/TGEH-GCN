#include "common.h"

extern f32 lbl_801F1FF4[4];
extern f32 lbl_801F2004[4];
extern f32 lbl_801F2024[4];
extern void *lbl_8026C218;
extern u8 *lbl_8026B970;
extern f32 lbl_8026BA28;
extern f32 lbl_8026BE94;
extern void fn_8016FFF0(void *, f32 (*)[4]);
extern void fn_801889A8(f32 *, f32 (*)[4]);

void fn_80060240(f32 *outA, f32 *outB, f32 *rot, f32 *color, f32 *pos, f32 *other) {
    f32 mtx[4][4];

    outA[0] = lbl_801F1FF4[0];
    outA[1] = lbl_801F1FF4[1];
    outA[2] = lbl_801F1FF4[2];
    outA[3] = lbl_801F1FF4[3];
    outB[0] = lbl_801F2024[0];
    outB[1] = lbl_801F2024[1];
    outB[2] = lbl_801F2024[2];
    outB[3] = lbl_801F2024[3];
    if (rot != 0 && other != 0) {
        fn_8016FFF0(lbl_8026C218, mtx);
        fn_801889A8(rot, mtx);
    }
    fn_8016FFF0(*(void **)(lbl_8026B970 + 0x2C), mtx);
    color[0] = lbl_801F2004[0];
    color[1] = lbl_801F2004[1];
    color[2] = lbl_801F2004[2];
    color[3] = lbl_801F2004[3];
    pos[0] += mtx[2][0] * 5.0f;
    pos[1] += mtx[2][1] * 5.0f;
    pos[2] += mtx[2][2] * 5.0f;
    pos[1] -= 60.0f;
    pos[0] = color[0];
    pos[1] = color[1];
    pos[2] = color[2];
    pos[3] = color[3];
    pos[0] += mtx[2][0];
    pos[1] += mtx[2][1];
    pos[2] += mtx[2][2];
    if (rot != 0 && other != 0) {
        fn_801889A8(other, mtx);
        if (rot[0] * other[0] + rot[1] * other[1] + rot[2] * other[2] + rot[3] * other[3] < 0.0f) {
            rot[0] = -rot[0];
            rot[1] = -rot[1];
            rot[2] = -rot[2];
            rot[3] = -rot[3];
        }
    }
    lbl_8026BA28 = lbl_8026BE94;
}
