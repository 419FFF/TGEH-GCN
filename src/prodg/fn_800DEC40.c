#include "common.h"

typedef struct {
    char pad0[0x2C];
    void *unk2C;
    char pad30[0x8C];
    char unkBC[4];
} Obj_800DEC40;

typedef struct {
    float angle;
    float pos[3];
    float vel[3];
    char pad1C[8];
    int active;
    char pad28[4];
    int landed;
    char pad30[0xC];
    float mtx[4][4];
    Obj_800DEC40 *attach;
} Ent_800DEC40;

extern struct {
    char pad0[0x60];
    float limit;
    char pad64[0x14];
    float gravity[4];
    float time;
    char pad8C[0x88];
    Obj_800DEC40 *obj[5];
    Obj_800DEC40 *obj2[5];
    char pad13C[0xA28];
    Ent_800DEC40 ent[5];
    float unkDE4[4];
    char padDF4[4];
    float volume;
    char padDFC[0x40];
    int sound[5];
} lbl_80217090;

extern float lbl_8026A710;
extern void fn_8016FFF0(void *, void *);
extern void fn_80170104(void *, void *);
extern void fn_8016FD48(void *, void *);
extern float fn_80185F04(void *, void *);
extern void fn_801295E8(int, float);
extern void fn_80185D60(float *, float *, float *);
extern void fn_80016868(void *, void *, float *, float);

void fn_800DEC40(void) {
    float mtx[4][4];
    float axis[3];
    float scale;
    float step;
    int i;

    lbl_80217090.time += lbl_8026A710;
    axis[0] = 0.0f;
    axis[1] = 0.0f;
    axis[2] = 1.0f;
    for (i = 0; i < 5; i++) {
        if (lbl_80217090.ent[i].attach != 0)
            fn_8016FFF0(lbl_80217090.ent[i].attach->unk2C, lbl_80217090.ent[i].mtx);
        if (lbl_80217090.ent[i].active != 0) {
            fn_8016FFF0(lbl_80217090.obj[i], mtx);
            scale = 1.0f - fn_80185F04(mtx[3], lbl_80217090.unkDE4) / 10000.0f;
            if (scale < 0.0f)
                scale = 0.0f;
            if (scale > 1.0f)
                scale = 1.0f;
            fn_801295E8(lbl_80217090.sound[i], scale * 0.7f * lbl_80217090.volume);
            if (lbl_80217090.ent[i].landed == 0) {
                fn_80185D60(lbl_80217090.ent[i].pos, lbl_80217090.ent[i].vel, lbl_80217090.gravity);
                fn_80170104(lbl_80217090.obj[i], mtx);
                fn_80016868(mtx, lbl_80217090.obj[i]->unkBC, axis, lbl_80217090.ent[i].angle);
                fn_8016FD48(lbl_80217090.obj[i], mtx);
                fn_8016FD48(lbl_80217090.obj2[i], mtx);
            } else {
                fn_80170104(lbl_80217090.obj[i], mtx);
                fn_80016868(mtx, lbl_80217090.obj[i]->unkBC, axis, lbl_80217090.ent[i].angle);
                step = lbl_8026A710 * 3000.0f;
                lbl_80217090.ent[i].pos[2] -= step;
                mtx[3][2] -= step;
                fn_8016FD48(lbl_80217090.obj[i], mtx);
                fn_8016FD48(lbl_80217090.obj2[i], mtx);
                if (lbl_80217090.ent[i].pos[2] < lbl_80217090.limit)
                    lbl_80217090.ent[i].active = 0;
            }
        } else {
            fn_801295E8(lbl_80217090.sound[i], 0.0f);
        }
    }
}
