#include "common.h"

typedef struct { float m[4][4]; } Mtx_8010764C;
typedef struct { char unk0[0x2c]; void *unk2c; char unk30[0x68]; void *unk98; } Obj_8010764C;
extern Obj_8010764C *lbl_8026BE9C;
extern Mtx_8010764C lbl_801F1ED4;
extern const char lbl_801CEDFC[], lbl_801CEB40[], lbl_801CEE04[];
extern Obj_8010764C *fn_800ADFD8(const char *);
extern void fn_8016FFF0(void *, void *);
extern int fn_80158AF4(void *, const char *);
extern void fn_80158B90(void *, int, void *);
extern float fn_80185674(float);
extern float fn_80185710(float);
extern float fn_80185758(float);
extern float fn_8018597C(float, float);
extern void fn_80186A68(void *, void *, void *);
extern void fn_80187F98(void *, float *, float *, float);

void fn_8010764C(void)
{
    float eye[4];
    float at[4];
    Mtx_8010764C joint;
    Mtx_8010764C first;
    Mtx_8010764C second;
    Mtx_8010764C out;
    Mtx_8010764C bone;
    float dx, dz, angle, dist, dir, s, c;
    int id;
    inline void copyVec(float *d, const float *p) { d[0] = p[0]; d[1] = p[1]; d[2] = p[2]; }

    fn_8016FFF0(lbl_8026BE9C->unk2c, &out);
    id = fn_80158AF4(lbl_8026BE9C->unk98, lbl_801CEDFC);
    fn_80158B90(lbl_8026BE9C->unk98, id, &bone);
    fn_80186A68(&joint, &bone, &out);
    fn_8016FFF0(fn_800ADFD8(lbl_801CEB40)->unk2c, &first);
    fn_8016FFF0(fn_800ADFD8(lbl_801CEE04)->unk2c, &second);
    eye[0] = joint.m[3][0];
    eye[1] = joint.m[3][1];
    eye[2] = joint.m[3][2];
    eye[3] = 1.0f;
    at[0] = first.m[3][0];
    at[1] = first.m[3][1];
    at[2] = first.m[3][2];
    at[3] = 1.0f;
    dx = eye[0] - at[0];
    dz = eye[2] - at[2];
    angle = fn_8018597C(dx, dz);
    dist = fn_80185674(dx * dx + dz * dz);
    if (dist > 10000.0f)
        dist = 10000.0f;
    dx = second.m[3][0] - at[0];
    dz = second.m[3][2] - at[2];
    dir = fn_8018597C(dx, dz);
    dir = (dir - angle) * 0.3f + angle;
    s = fn_80185710(dir);
    c = fn_80185758(dir);
    eye[0] = (dist + 825.0f) * s + at[0];
    eye[2] = (dist + 825.0f) * c + at[2];
    at[1] += -300.0f;
    eye[1] += 270.0f;
    fn_80187F98(&out, eye, at, 0.0f);
    copyVec(out.m[3], eye);
    out.m[0][3] = 0.0f;
    out.m[1][3] = 0.0f;
    out.m[2][3] = 0.0f;
    out.m[3][3] = 1.0f;
    lbl_801F1ED4 = out;
}
