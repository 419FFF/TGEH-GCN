#include "common.h"

typedef struct { char pad0[0x2C]; void *node; } PieceObj;
typedef struct { float m[3][4]; float x, y, z, w; } PieceMtx;
typedef struct {
    PieceObj *model;
    int active;
    int spiral;
    int unkC;
    float x, y, z;
    float speed;
    float phase;
    int unk24;
    int unk28;
    PieceObj *shadow;
    PieceObj *body;
    int unk34;
    void *fx0;
    void *fx1;
    float drop;
    float dropSpeed;
} Piece;
typedef struct {
    char pad0[0x58];
    float x, y, z;
    char pad64[0x80 - 0x64];
    float top;
    char pad84[0x87C - 0x84];
    Piece pieces[10];
    char padB4C[0x10F8 - 0xB4C];
    float chance;
} PieceWork;
extern PieceWork lbl_80217090;
extern float lbl_8026A710;
extern float fn_80185810(float, float);
extern float fn_80185710(float);
extern float fn_80185758(float);
extern float fn_80185B2C(void);
extern void fn_80170440(void *, int);
extern void fn_80186980(PieceMtx *);
extern void fn_801878C8(PieceMtx *, float, float, float);
extern void fn_801873BC(PieceMtx *, float);
extern void fn_8016FB30(void *, PieceMtx *, int);
extern void fn_800930C0(void *, int, float);
extern void fn_800DC75C(int, float, float);

void fn_800DEE80(void)
{
    int i;

    for (i = 0; i < 10; i++) {
        if (lbl_80217090.pieces[i].active) {
            float t = fn_80185810(1.0f, (lbl_80217090.top + 3000.0f - lbl_80217090.pieces[i].z) / 16000.0f);
            float radius = (fn_80185710(t * 6.2831855f) + 2.0f * t) * 1000.0f;

            if (lbl_80217090.pieces[i].spiral) {
                lbl_80217090.pieces[i].x = fn_80185710(lbl_80217090.pieces[i].phase * lbl_80217090.pieces[i].speed) * radius + 0.0f;
                lbl_80217090.pieces[i].y = fn_80185758(lbl_80217090.pieces[i].phase * lbl_80217090.pieces[i].speed) * radius + 5000.0f;
                lbl_80217090.pieces[i].z -= lbl_8026A710 * 2000.0f;
            } else {
                lbl_80217090.pieces[i].x += (lbl_80217090.x - lbl_80217090.pieces[i].x) * 0.07f;
                lbl_80217090.pieces[i].y += (lbl_80217090.y - lbl_80217090.pieces[i].y) * 0.07f;
                lbl_80217090.pieces[i].z -= lbl_8026A710 * 6000.0f;
            }
            lbl_80217090.pieces[i].phase += lbl_8026A710;
            if (lbl_80217090.pieces[i].z < lbl_80217090.z - 1000.0f) {
                lbl_80217090.pieces[i].active = 0;
                fn_80170440(lbl_80217090.pieces[i].model->node, 0);
                fn_80170440(lbl_80217090.pieces[i].shadow->node, 0);
                fn_80170440(lbl_80217090.pieces[i].fx0, 0);
                fn_80170440(lbl_80217090.pieces[i].fx1, 0);
            } else {
                PieceMtx mtx;

                fn_80186980(&mtx);
                fn_801878C8(&mtx, 0.0f, 3.1415927f, 0.0f);
                mtx.x = lbl_80217090.pieces[i].x;
                mtx.y = lbl_80217090.pieces[i].y;
                mtx.z = lbl_80217090.pieces[i].z;
                fn_8016FB30(lbl_80217090.pieces[i].body->node, &mtx, 0);
                if (lbl_80217090.pieces[i].spiral) {
                    fn_801873BC(&mtx, 4.0f);
                    fn_8016FB30(lbl_80217090.pieces[i].shadow->node, &mtx, 0);
                } else {
                    float alpha;

                    fn_801873BC(&mtx, 3.0f);
                    fn_8016FB30(lbl_80217090.pieces[i].body->node, &mtx, 0);
                    fn_801873BC(&mtx, 0.33333334f);
                    lbl_80217090.pieces[i].drop += lbl_80217090.pieces[i].dropSpeed * lbl_8026A710;
                    lbl_80217090.pieces[i].dropSpeed += lbl_8026A710 * 1500.0f;
                    alpha = 1.0f - lbl_80217090.pieces[i].drop / 2000.0f;
                    if (alpha < 0.0f)
                        alpha = 0.0f;
                    fn_800930C0(lbl_80217090.pieces[i].shadow->node, 1, alpha);
                    mtx.y -= lbl_80217090.pieces[i].drop;
                    fn_801873BC(&mtx, 4.0f);
                    fn_8016FB30(lbl_80217090.pieces[i].shadow->node, &mtx, 0);
                }
                if (t * 16000.0f < 12000.0f && fn_80185B2C() < lbl_80217090.chance)
                    fn_800DC75C(i, 0.0f, 0.0f);
            }
        }
    }
}
