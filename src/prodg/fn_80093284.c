#include "common.h"

typedef struct {
    f32 x, y, z;
} Vec93284;

typedef struct {
    f32 x, y;
} Vec2_93284;

typedef struct {
    u8 unk0[4];
    Vec93284 *unk4;
    u8 unk8[4];
    Vec93284 *unkC;
    u8 unk10[4];
    f32 *unk14;
    u8 unk18[4];
    Vec2_93284 *unk1C;
    u8 unk20[4];
    f32 *unk24;
} Obj93284;

typedef struct {
    Obj93284 *obj;
} Self93284;

extern Obj93284 *fn_8015C3C4(int, int, int, int, int);
extern void fn_801857A0(f32 *, f32 *, f32);
extern f32 fn_80185B2C(void);
extern void fn_8015C4FC(void *);
extern void fn_8015C520(void *, f32);
extern void fn_8015C528(void *, f32);
extern void fn_8015C530(void *, f32, f32);
extern void fn_8015C540(void *, f32, f32, f32, f32);
extern void fn_8015C5D0(void *, f32, f32);
extern void fn_8015C63C(void *, f32);

void fn_80093284(Self93284 *self, void *arg1)
{
    f32 s0, c0, s1, c1, s2, c2, s3, c3;
    u32 i;

    self->obj = fn_8015C3C4(0x14, 0x3C, 1, 4, 1);
    for (i = 0; i < 20; i++) {
        fn_801857A0(&s0, &c0, (f32)i * 6.2831855f / 20.0f);
        self->obj->unk4[i].x = s0 * 25.0f;
        self->obj->unk4[i].y = 0.0f;
        self->obj->unk4[i].z = c0 * 25.0f;
    }
    for (i = 0; i < 20; i++) {
        fn_801857A0(&s1, &c1, (f32)i * 6.2831855f / 20.0f);
        self->obj->unkC[i].x = s1;
        self->obj->unkC[i].y = fn_80185B2C() * 0.04f + -0.02f;
        self->obj->unkC[i].z = c1;
    }
    for (i = 0; i < 20; i++) {
        fn_801857A0(&s2, &c2, ((f32)i + 0.5f) / 20.0f * 6.2831855f);
        self->obj->unkC[i + 20].x = s2;
        self->obj->unkC[i + 20].y = fn_80185B2C() * 0.04f + -0.02f;
        self->obj->unkC[i + 20].z = c2;
    }
    for (i = 0; i < 20; i++) {
        fn_801857A0(&s3, &c3, ((f32)i - 0.5f) / 20.0f * 6.2831855f);
        self->obj->unkC[i + 40].x = s3;
        self->obj->unkC[i + 40].y = fn_80185B2C() * 0.04f + -0.02f;
        self->obj->unkC[i + 40].z = c3;
    }
    self->obj->unk14[0] = 0.8f;
    self->obj->unk14[1] = 0.0f;
    self->obj->unk14[2] = 0.0f;
    self->obj->unk14[3] = 0.75f;
    for (i = 0; i < 4; i++) {
        self->obj->unk1C[i].x = fn_80185B2C() * 20.0f + 15.0f;
        self->obj->unk1C[i].y = fn_80185B2C() * 20.0f + 15.0f;
    }
    self->obj->unk24[0] = 0.0f;
    self->obj->unk24[1] = 0.0f;
    self->obj->unk24[2] = 1.0f;
    self->obj->unk24[3] = 1.0f;
    fn_8015C4FC(arg1);
    fn_8015C520(arg1, 1.0f);
    fn_8015C528(arg1, 0.0f);
    fn_8015C530(arg1, 250.0f, 300.0f);
    fn_8015C540(arg1, 0.0f, 0.0f, 0.0f, -self->obj->unk14[3]);
    fn_8015C5D0(arg1, 2.0f, 10.0f);
    fn_8015C63C(arg1, 120.0f);
}
