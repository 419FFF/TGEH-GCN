#include "common.h"

typedef struct { f32 x, y, z; } Vec_80091E44;
typedef struct {
    int unk0;
    Vec_80091E44 *vel;
    int unk8;
    Vec_80091E44 *pos;
    int unk10;
    f32 (*colors)[4];
    int unk18;
    f32 (*sizes)[2];
    int unk20;
    f32 (*unk24)[4];
} Mesh_80091E44;

extern Mesh_80091E44 *fn_8015C3C4(int, int, int, int, int);
extern f32 fn_80185B2C(void);
extern void fn_80186174(Vec_80091E44 *);
extern void fn_8015C4FC(void *);
extern void fn_8015C528(void *, f32);
extern void fn_8015C520(void *, f32);
extern void fn_8015C530(void *, f32, f32);
extern void fn_8015C540(void *, f32, f32, f32, f32);
extern void fn_8015C5D0(void *, f32, f32);
extern void fn_8015C63C(void *, f32);

void fn_80091E44(Mesh_80091E44 **mesh, void *q)
{
    u32 i;

    *mesh = fn_8015C3C4(10, 16, 1, 1, 1);
    for (i = 0; i < 10; i++) {
        (*mesh)->vel[i].x = fn_80185B2C() * 2.0f + -1.0f;
        (*mesh)->vel[i].y = 0.0f;
        (*mesh)->vel[i].z = fn_80185B2C() * 2.0f + -1.0f;
        fn_80186174(&(*mesh)->vel[i]);
        (*mesh)->vel[i].x *= fn_80185B2C() * 5.0f;
        (*mesh)->vel[i].z *= fn_80185B2C() * 5.0f;
    }
    for (i = 0; i < 16; i++) {
        (*mesh)->pos[i].x = fn_80185B2C() * 4.0f + -2.0f;
        (*mesh)->pos[i].y = fn_80185B2C() * 4.0f + -2.0f;
        (*mesh)->pos[i].z = fn_80185B2C() * 4.0f + -2.0f;
    }
    (*mesh)->colors[0][0] = 1.0f;
    (*mesh)->colors[0][1] = 0.89f;
    (*mesh)->colors[0][2] = 0.89f;
    (*mesh)->colors[0][3] = 0.99f;
    (*mesh)->sizes[0][0] = 2.0f;
    (*mesh)->sizes[0][1] = 2.0f;
    (*mesh)->unk24[0][0] = 0.0f;
    (*mesh)->unk24[0][1] = 0.0f;
    (*mesh)->unk24[0][2] = 1.0f;
    (*mesh)->unk24[0][3] = 1.0f;
    fn_8015C4FC(q);
    fn_8015C520(q, 0.0f);
    fn_8015C528(q, 0.0f);
    fn_8015C530(q, 80.0f, 80.0f);
    fn_8015C540(q, 0.0f, -0.1f, -0.1f, -0.9f);
    fn_8015C5D0(q, 1.5f, 1.5f);
    fn_8015C63C(q, 10.0f);
}
