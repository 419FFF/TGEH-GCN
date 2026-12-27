#include "common.h"

typedef struct {
    int unk0;
    f32 (*pos)[3];
    int unk8;
    f32 (*verts)[3];
    int unk10;
    f32 (*colors)[4];
    int unk18;
    f32 (*sizes)[2];
    int unk20;
    f32 (*unk24)[4];
} Mesh_8008F290;

extern Mesh_8008F290 *fn_8015C3C4(int, int, int, int, int);
extern f32 fn_80185B2C(void);
extern void fn_8015C4FC(void *);
extern void fn_8015C528(void *, f32);
extern void fn_8015C520(void *, f32);
extern void fn_8015C530(void *, f32, f32);
extern void fn_8015C540(void *, f32, f32, f32, f32);
extern void fn_8015C5D0(void *, f32, f32);
extern void fn_8015C63C(void *, f32);

void fn_8008F290(Mesh_8008F290 **mesh, void *q)
{
    u32 i;

    *mesh = fn_8015C3C4(1, 15, 10, 5, 1);
    (*mesh)->pos[0][0] = 0.0f;
    (*mesh)->pos[0][1] = 0.0f;
    (*mesh)->pos[0][2] = 0.0f;
    for (i = 0; i < 15; i++) {
        (*mesh)->verts[i][0] = (fn_80185B2C() - 0.5f) * 3.0f;
        (*mesh)->verts[i][1] = fn_80185B2C() * 4.0f + 8.0f;
        (*mesh)->verts[i][2] = (fn_80185B2C() - 0.5f) * 3.0f;
    }
    for (i = 0; i < 10; i++) {
        (*mesh)->colors[i][0] = 0.64705884f;
        (*mesh)->colors[i][1] = (i / 10.0f * 76.0f + 173.0f) / 255.0f;
        (*mesh)->colors[i][2] = 0.9764706f;
        (*mesh)->colors[i][3] = 1.0f;
    }
    for (i = 0; i < 5; i++) {
        (*mesh)->sizes[i][0] = (*mesh)->sizes[i][1] = fn_80185B2C() * 16.0f + 8.0f;
    }
    (*mesh)->unk24[0][0] = 0.0f;
    (*mesh)->unk24[0][1] = 0.0f;
    (*mesh)->unk24[0][2] = 1.0f;
    (*mesh)->unk24[0][3] = 1.0f;
    fn_8015C4FC(q);
    fn_8015C528(q, 0.0f);
    fn_8015C520(q, 0.5f);
    fn_8015C530(q, 40.0f, 40.0f);
    fn_8015C540(q, -3.0f, -3.0f, -3.0f, -2.0f);
    fn_8015C5D0(q, 12.0f, 12.0f);
    fn_8015C63C(q, 50.0f);
}
