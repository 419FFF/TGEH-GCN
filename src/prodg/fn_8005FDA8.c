#include "common.h"

typedef float Mtx44_8005FDA8[4][4];
typedef struct { float x, y, z; } Vec_8005FDA8;
typedef struct { float value; char pad4[0xC]; short pressed; char pad12[6]; } Input_8005FDA8;
typedef struct { char pad0[0x10]; Input_8005FDA8 *inputs; } Pads_8005FDA8;
typedef struct Model_8005FDA8 { int unk0; char pad4[0x28]; struct Model_8005FDA8 *next; } Model_8005FDA8;
typedef struct { char pad0[0x2C]; Model_8005FDA8 *model; } Scene_8005FDA8;

extern Pads_8005FDA8 *lbl_8026BEAC;
extern Scene_8005FDA8 *lbl_8026C218;
extern Scene_8005FDA8 *lbl_8026BE9C;
extern int lbl_8026C148, lbl_8026C14C, lbl_8026C158, lbl_8026C15C, lbl_8026C1EC;
extern float lbl_8026A43C, lbl_8026A440, lbl_8026A444, lbl_8026A448, lbl_8026A44C;

void fn_8005ED50(void);
void fn_8005EEC4(void);
void fn_8016FFF0(Scene_8005FDA8 *, Mtx44_8005FDA8);
void fn_80186980(Mtx44_8005FDA8);
void fn_801878C8(Mtx44_8005FDA8, float, float, float);
void fn_8018702C(Vec_8005FDA8 *, Mtx44_8005FDA8);
void fn_801886F4(float *, float *, Vec_8005FDA8 *, float);
void fn_8016FB30(void *, Mtx44_8005FDA8, int);
void fn_80186948(Mtx44_8005FDA8);
void fn_8016EFA4(Model_8005FDA8 *, int);
void fn_8016F350(int, Model_8005FDA8 *, int);
void fn_8016FEC0(Model_8005FDA8 *);
void fn_8011B3B0(Scene_8005FDA8 *);

static inline float deadzone_8005FDA8(float v)
{
    return (v > -0.15f && v < 0.15f) ? 0.0f : v;
}

void fn_8005FDA8(void)
{
    Mtx44_8005FDA8 m;
    float turn, pitch, strafe, walk, px, py, pz;

    fn_8005ED50();
    fn_8005EEC4();
    turn = -lbl_8026BEAC->inputs[lbl_8026C15C].value;
    pitch = lbl_8026BEAC->inputs[lbl_8026C158].value;
    {
        float a = deadzone_8005FDA8(turn);
        float b = deadzone_8005FDA8(pitch);
        turn = a * 0.05f;
        pitch = b * 0.05f;
    }
    strafe = lbl_8026BEAC->inputs[lbl_8026C148].value;
    walk = lbl_8026BEAC->inputs[lbl_8026C14C].value;
    {
        float a = deadzone_8005FDA8(strafe);
        float b = deadzone_8005FDA8(walk);
        strafe = a * 25.0f;
        walk = b * 25.0f;
    }
    fn_8016FFF0(lbl_8026C218, m);
    lbl_8026A43C += turn;
    lbl_8026A440 += pitch;
    px = strafe * m[0][0] + lbl_8026A444;
    lbl_8026A444 = walk * m[2][0] + px;
    py = strafe * m[0][1] + lbl_8026A448;
    lbl_8026A448 = walk * m[2][1] + py;
    pz = strafe * m[0][2] + lbl_8026A44C;
    lbl_8026A44C = walk * m[2][2] + pz;
    fn_80186980(m);
    fn_801878C8(m, 0.0f, lbl_8026A440, 0.0f);
    {
        Vec_8005FDA8 axis = { -1.0f, 0.0f, 0.0f };
        fn_8018702C(&axis, m);
        fn_801886F4(m[0], m[0], &axis, lbl_8026A43C);
        fn_801886F4(m[1], m[1], &axis, lbl_8026A43C);
        fn_801886F4(m[2], m[2], &axis, lbl_8026A43C);
    }
    m[3][0] = lbl_8026A444;
    m[3][1] = lbl_8026A448;
    m[3][2] = lbl_8026A44C;
    fn_8016FB30(lbl_8026C218, m, 1);
    if (lbl_8026BEAC->inputs[lbl_8026C1EC].pressed != 0) {
        fn_80186948(m);
        if (lbl_8026BE9C->model->next) {
            fn_8016EFA4(lbl_8026BE9C->model, lbl_8026BE9C->model->next->unk0);
        }
        fn_8016F350(lbl_8026C218->model->unk0, lbl_8026BE9C->model, 8);
        fn_8016FB30(lbl_8026BE9C->model, m, 1);
        fn_8016FEC0(lbl_8026BE9C->model);
        fn_8011B3B0(lbl_8026BE9C);
    }
}
