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
} Mesh_80080340;

extern Mesh_80080340 *fn_8015C3C4(int, int, int, int, int);
extern f32 fn_80185B2C(void);
extern void fn_8015C4FC(void *);
extern void fn_8015C528(void *, f32);
extern void fn_8015C520(void *, f32);
extern void fn_8015C530(void *, f32, f32);
extern void fn_8015C540(void *, f32, f32, f32, f32);
extern void fn_8015C5D0(void *, f32, f32);
extern void fn_8015C63C(void *, f32);

void fn_80080340(Mesh_80080340 **mesh, void *q)
{
    u32 i;

    *mesh = fn_8015C3C4(1, 5, 1, 5, 1);
    (*mesh)->pos[0][0] = 0.0f;
    (*mesh)->pos[0][1] = 0.0f;
    (*mesh)->pos[0][2] = 0.0f;
    for (i = 0; i < 5; i++) {
        (*mesh)->verts[i][0] = (fn_80185B2C() - 0.5f) * 5.0f;
        (*mesh)->verts[i][1] = fn_80185B2C() * 4.0f + 8.0f;
        (*mesh)->verts[i][2] = (fn_80185B2C() - 0.5f) * 5.0f;
    }
    (*mesh)->colors[0][0] = 129.0f / 255.0f;
    (*mesh)->colors[0][1] = 74.0f / 255.0f;
    (*mesh)->colors[0][2] = 9.0f / 255.0f;
    (*mesh)->colors[0][3] = 0.7f;
    for (i = 0; i < 5; i++) {
        (*mesh)->sizes[i][0] = (*mesh)->sizes[i][1] = fn_80185B2C() * 6.0f + 3.0f;
    }
    (*mesh)->unk24[0][0] = 0.0f;
    (*mesh)->unk24[0][1] = 0.0f;
    (*mesh)->unk24[0][2] = 1.0f;
    (*mesh)->unk24[0][3] = 1.0f;
    fn_8015C4FC(q);
    fn_8015C528(q, 0.6f);
    fn_8015C520(q, 0.0f);
    fn_8015C530(q, 40.0f, 40.0f);
    fn_8015C540(q, 0.0f, 0.0f, 0.0f, -1.0f);
    fn_8015C5D0(q, 12.0f, 12.0f);
    fn_8015C63C(q, 2000.0f);
}
