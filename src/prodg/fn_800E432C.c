#include "common.h"

void fn_800E432C(float *pos) {
    typedef struct { float x, y, z; } Vec3;
    typedef struct { char pad0[0x2C]; int unk2C; } Obj;
    typedef struct { char pad0[0xDC]; float unkDC; float unkE0; } Cam;
    typedef struct { Obj *unk0; char pad4[0x1AD8]; float unk1ADC; float unk1AE0; } Work;
    extern Work lbl_80218E2C;
    extern Cam *lbl_8026C218;
    extern const char lbl_801CBA0C[];
    extern const float lbl_801CBA14[], lbl_801CBA18[], lbl_801CBA1C[], lbl_801CBA20[];
    void fn_80170404(int, const char *, int);
    void fn_8016FFF0(Cam *, float (*)[4]);
    void fn_80187334(Vec3 *, float (*)[4]);
    float m[4][4];
    Vec3 v;
    Cam *cam;
    float h, w, sy, sx;

    fn_80170404(lbl_80218E2C.unk0->unk2C, lbl_801CBA0C, 0x18);
    cam = lbl_8026C218;
    fn_8016FFF0(cam, m);
    w = cam->unkDC;
    h = cam->unkE0;
    sy = lbl_801CBA14[0];
    sx = lbl_801CBA18[0];
    v.x = pos[0];
    v.y = pos[1];
    v.z = pos[2];
    fn_80187334(&v, m);
    {
        float x = (w * (v.x / v.z) + lbl_801CBA1C[0]) * sx;
        float y = -(h * (v.y / v.z) - lbl_801CBA1C[0]) * sy;
        lbl_80218E2C.unk1ADC = x * lbl_801CBA20[0];
        lbl_80218E2C.unk1AE0 = y * lbl_801CBA20[0];
    }
}
