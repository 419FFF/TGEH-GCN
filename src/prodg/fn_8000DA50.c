#include "common.h"

void *fn_8000DA50(void *arg0)
{
    typedef struct {
        u32 words[64];
    } Base;
    typedef struct {
        u8 pad0[0x2C];
        void *model;
        u8 pad30[0x100 - 0x30];
        void *cloth;
        s32 texture;
    } Obj;
    typedef struct {
        u8 pad0[8];
        f32 x, y, z;
        u8 pad14[0x58 - 0x14];
    } Point;
    typedef struct {
        u8 pad0[0x50];
        Point *points;
    } Cloth;
    typedef struct {
        s32 unk0;
        s32 unk4;
        s32 unk8;
        u8 padC[0x18 - 0xC];
        s32 unk18;
        u8 pad1C[0x28 - 0x1C];
        s32 unk28;
        s32 unk2C;
        s32 unk30;
        u8 pad34[0x44 - 0x34];
        s32 unk44;
        s32 unk48;
        s32 unk4C;
        s32 unk50;
    } Desc;
    typedef struct {
        f32 x, y, z, w;
    } Vec4;
    void *fn_80169720(s32, s32, s32);
    void *fn_800AE1D0(void *, const char *, s32);
    Cloth *fn_800643E8(u32, u32, f32, f32);
    void fn_80064A50(Cloth *, f32);
    void fn_80064AB8(Cloth *, u32, s32, f32);
    void fn_80064B08(Cloth *, f32, f32);
    void fn_80064B34(Cloth *, f32, f32);
    void fn_80064B60(Cloth *, f32, f32);
    void fn_80064B8C(Cloth *, s32);
    void fn_80064BB0(Cloth *, f32, f32, f32);
    void fn_80064BC0(Cloth *, f32 *, f32);
    void fn_80064C60(Cloth *, Vec4 *, f32 *);
    void *fn_80064D6C(const char *, Cloth *, Desc *);
    void fn_8012C714(void);
    void fn_8012C77C(void);
    void fn_80133F68(void *, s32, s32);
    s32 fn_8015F140(const char *, s32);
    s32 fn_8015FC90(s32, s32);
    void fn_800056D4(void *, s32);
    inline void set(Vec4 *v, f32 px, f32 py, f32 pz, f32 pw)
    {
        v->x = px;
        v->y = py;
        v->z = pz;
        v->w = pw;
    }
    Obj *obj;
    Cloth *cloth;
    u32 w, h, x, y;
    f32 xsize, ysize, crimp;
    Desc desc;
    Vec4 normal;

    obj = fn_80169720(0x108, 1, 1);
    *(Base *)obj = *(Base *)arg0;
    ((u8 *)obj)[0x12] = 2;
    w = (u32)*(f32 *)fn_800AE1D0(obj, "xparticles", 0);
    h = (u32)*(f32 *)fn_800AE1D0(obj, "yparticles", 0);
    xsize = *(f32 *)fn_800AE1D0(obj, "xsize", 0);
    ysize = *(f32 *)fn_800AE1D0(obj, "ysize", 0);
    crimp = *(f32 *)fn_800AE1D0(obj, "crimpsize", 0);
    cloth = fn_800643E8(w, h, xsize, ysize);
    fn_80064A50(cloth, 1.0f);
    fn_80064B08(cloth, 1000.0f, 1.0f);
    fn_80064B34(cloth, 1000.0f, 1.0f);
    fn_80064B60(cloth, 100.0f, 1.0f);
    fn_80064B8C(cloth, 0x29);
    fn_80064BB0(cloth, 0.0f, -980.0f, 0.0f);
    for (y = 0; y < h; y++) {
        for (x = 0; x < w; x++) {
            u32 i = y * w + x;

            cloth->points[i].x = (f32)x * crimp / (f32)(w - 1) - crimp * 0.5f;
            cloth->points[i].y = (f32)y * ysize / (f32)(h - 1);
            cloth->points[i].z = 0.0f;
            if (y == 0 && !(x & 3)) {
                fn_80064AB8(cloth, i, 0, 0.0f);
            }
        }
    }
    obj->cloth = cloth;
    fn_8012C714();
    obj->texture = fn_8015F140(*(const char **)fn_800AE1D0(obj, "material", 0), 0);
    fn_8012C77C();
    fn_80133F68(&desc, 0, 0x54);
    desc.unk0 = 1;
    desc.unk4 = 1;
    desc.unk8 = fn_8015FC90(obj->texture, 0);
    desc.unk18 = 3;
    desc.unk28 = 4;
    desc.unk2C = 5;
    desc.unk30 = 0;
    desc.unk48 = 0;
    desc.unk44 = 0;
    desc.unk4C = 2;
    set(&normal, 0.0f, 0.0f, -1.0f, 0.0f);
    fn_80064C60(cloth, &normal, &cloth->points->x);
    fn_80064BC0(cloth, &cloth->points->x, 50.0f);
    obj->model = fn_80064D6C("cloth", cloth, &desc);
    fn_800056D4(obj, 7);
    return obj;
}
