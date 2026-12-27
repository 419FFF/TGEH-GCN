#include "common.h"

typedef struct {
    float m[4][4];
} Matrix;

typedef struct {
    float r, g, b, a;
} Color;

typedef struct {
    int unk0;
    int unk4;
    int unk8;
    int padC[3];
    int unk18;
    int pad1C[3];
    int unk28;
    int unk2C;
    int unk30;
    int pad34[4];
    int unk44;
    int unk48;
    int unk4C;
    int pad50[2];
} RenderState;

typedef struct {
    char pad0[0x2C];
    void *unk2C;
    char pad30[0x10];
    float x, y, z;
} Player;

extern int lbl_8026A580;
extern int lbl_8026A584;
extern float lbl_8026A588;
extern float lbl_8026A58C;
extern float lbl_8026A590;
extern float lbl_8026BCBC;
extern float lbl_8026BCC0;
extern float lbl_8026BCC4;
extern Player *lbl_8026BE9C;
extern float lbl_8026CBF8;

void fn_8016FFF0(void *, Matrix *);
void fn_80193334(RenderState *);
void fn_801827CC(Matrix *);
void fn_8018548C(void);
void fn_8018CFB0(int, int);
void fn_800834FC(Color *, int, float, float);
void fn_8018D7A4(void);

void fn_80083C64(void)
{
    Matrix xform;
    Color color;
    RenderState state;

    if (lbl_8026A580 != 0) {
        if (lbl_8026BCC4 < 0.0f) {
            lbl_8026BCC4 = lbl_8026CBF8;
            return;
        }
        lbl_8026BCBC += 0.05f;
        if (lbl_8026BCBC > 2.5f) {
            lbl_8026BCBC = 2.5f;
        }
        if (lbl_8026A584 == 0 && lbl_8026BCBC > 1.0f) {
            lbl_8026A584 = 1;
            lbl_8026BCC0 = 0.0f;
        }
        fn_8016FFF0(lbl_8026BE9C->unk2C, &xform);
        xform.m[3][0] += lbl_8026BE9C->x;
        xform.m[3][1] += lbl_8026BE9C->y + lbl_8026A588;
        xform.m[3][2] += lbl_8026BE9C->z;
        xform.m[3][0] += xform.m[2][0] * lbl_8026A590;
        xform.m[3][1] += xform.m[2][1] * lbl_8026A590;
        xform.m[3][2] += xform.m[2][2] * lbl_8026A590;
        state.unk0 = 0;
        state.unk4 = 0;
        state.unk8 = 0;
        state.unk18 = 0;
        state.unk28 = 4;
        state.unk2C = 5;
        state.unk30 = 0;
        state.unk48 = 0;
        state.unk44 = 1;
        state.unk4C = 1;
        fn_80193334(&state);
        fn_801827CC(&xform);
        fn_8018548C();
        color.r = 1.0f;
        color.g = 1.0f;
        color.b = 1.0f;
        color.a = 1.0f;
        fn_8018CFB0(3, 3);
        fn_800834FC(&color, 0, lbl_8026A58C * 80.0f, 0.0f);
        fn_8018D7A4();
        color.r = 1.0f;
        color.g = 0.0f;
        color.b = 0.0f;
        color.a = 1.0f;
        fn_8018CFB0(3, 3);
        fn_800834FC(&color, 1, lbl_8026A58C * 50.0f * lbl_8026BCBC, 4.0f);
        fn_8018D7A4();
        fn_8018CFB0(3, 3);
        fn_800834FC(&color, 1, lbl_8026A58C * 50.0f * lbl_8026BCBC, -4.0f);
        fn_8018D7A4();
        if (lbl_8026A584 != 0) {
            lbl_8026BCC0 += 0.05f;
            if (lbl_8026BCC0 > 2.5f) {
                lbl_8026BCC0 = 2.5f;
            }
            color.r = 1.0f;
            color.g = 1.0f;
            color.b = 0.0f;
            color.a = 1.0f;
            fn_8018CFB0(3, 3);
            fn_800834FC(&color, 1, lbl_8026A58C * 50.0f * lbl_8026BCC0, 8.0f);
            fn_8018D7A4();
            fn_8018CFB0(3, 3);
            fn_800834FC(&color, 1, lbl_8026A58C * 50.0f * lbl_8026BCC0, -8.0f);
            fn_8018D7A4();
        }
    }
}
