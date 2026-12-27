#include "common.h"

typedef struct {
    f32 x, y, z;
} Vec3;

typedef struct {
    u8 pad0[0x34];
    f32 height;
    u8 pad38[0xE4 - 0x38];
    Vec3 pos;
    u8 padF0[4];
    f32 radius;
} Obj;

typedef struct {
    s32 state;
    f32 pos[12];
    u8 pad34[4];
    f32 posY;
    u8 pad3C[0x8C - 0x3C];
    Vec3 slide;
    u8 pad98[0x1DC - 0x98];
    s32 splashed;
    u8 pad1E0[0x330 - 0x1E0];
    Vec3 vel;
    f32 gravity;
    u8 pad340[0x41C - 0x340];
    s32 floorType;
    f32 floorY;
} Self;

typedef struct {
    s32 type;
    Vec3 vel;
    f32 gravity;
    f32 sizeX;
    f32 sizeZ;
    u8 pad1C[0x34 - 0x1C];
    u32 flags;
    u8 pad38[0x78 - 0x38];
    f32 floorDist;
    f32 floorY;
    u8 pad80[0x138 - 0x80];
} Params;

typedef struct {
    s32 type;
    s32 obj;
    s32 data;
} Entry;

typedef struct {
    Entry e[201];
    s32 n;
} List;

typedef struct {
    s32 unk0[2];
    f32 v0[4];
    f32 v1[4];
    f32 v2[4];
    f32 rest[8];
} Hit;

s32 fn_80003E3C(Obj *);
s32 fn_8006BAB8(Vec3 *, Vec3 *, List *, Hit *, s32);
void fn_8006E56C(Obj *, f32 *, Params *);
void fn_80128CB0(s32, Obj *, s32);
s32 fn_80129684(const char *);
s32 fn_80133F68(void *, s32, s32);
f32 fn_8018566C(f32);
void fn_80185E34(Vec3 *, f32 *, f32 *);
void fn_80186174(Vec3 *);
void fn_801863D0(Vec3 *, f32);
void fn_80186508(Vec3 *, Vec3 *, Vec3 *);
void fn_80187210(Vec3 *, f32 *);
extern Vec3 lbl_801F0C58;
extern List lbl_801F1094;
extern f32 lbl_8026A710;
extern s32 lbl_8026C228;

static inline void copy(Vec3 *d, Vec3 *s)
{
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

static inline void normalOf(Vec3 *n, Vec3 *a, Vec3 *b, Hit *h)
{
    fn_80185E34(a, h->v1, h->v0);
    fn_80185E34(b, h->v2, h->v0);
    fn_80186508(n, a, b);
    fn_80186174(n);
}

void fn_800346D4(Obj *obj, Self *self)
{
    Params params;
    Hit hit;
    List list;
    Vec3 start;
    Vec3 end;
    f32 oldY;

    fn_80133F68(&params, 0, 0x138);
    oldY = self->posY;
    params.type = 0x15B;
    params.gravity = self->gravity;
    params.vel.x = self->vel.x;
    params.vel.z = self->vel.z;
    params.vel.y = lbl_8026A710 * self->vel.y;
    params.sizeX = lbl_801F0C58.x * 0.4f + 5.0f;
    params.sizeZ = lbl_801F0C58.z * 0.4f + 5.0f;
    fn_8006E56C(obj, self->pos, &params);
    if ((params.flags & 0x480) && (lbl_8026C228 != 5 || !fn_80003E3C(obj))) {
        self->state = 0x4C;
        self->floorY = params.floorY;
        self->floorType = (params.flags >> 10) & 1;
        return;
    }
    if ((params.flags & 0x200) && params.floorY - self->posY > 0.0f) {
        if (self->splashed == 0) {
            Vec3 *v;

            fn_80128CB0(fn_80129684("plopintoswamp"), obj, 0);
            v = &self->slide;
            v->x = 0.0f;
            v->y = 0.0f;
            v->z = 0.0f;
        }
        self->splashed = 1;
        self->state = 2;
        return;
    }
    self->splashed = 0;
    if ((params.flags & 0x10) && params.floorDist > obj->height * 1.5f) {
        self->state = 0x10;
        self->slide.x = 0.0f;
        self->slide.y = 0.0f;
        self->slide.z = 0.0f;
        self->slide.y = self->vel.y;
        return;
    }
    if (fn_8018566C(oldY - self->posY) < 1.0f && fn_8018566C(params.vel.y) > 1.0f) {
        self->slide.y *= 0.5f;
    }
    self->gravity -= lbl_8026A710 * 30.0f * 4.0f;
    if (self->gravity < 30.0f) {
        self->gravity = 30.0f;
    }
    if (params.flags & 0x102) {
        self->state = 2;
        self->slide.y = 0.0f;
    }
    self->vel.x *= 0.9f;
    self->vel.z *= 0.9f;
    self->vel.y += lbl_8026A710 * -4000.0f;
    if (self->vel.y < -2500.0f) {
        self->vel.y = -2500.0f;
    }
    {
        int i;

        list.n = 0;
        copy(&start, &obj->pos);
        fn_80187210(&start, self->pos);
        end.x = start.x;
        end.z = start.z;
        end.y = start.y - obj->radius * 1.5f;
        for (i = 0; i != lbl_801F1094.n; i++) {
            if (lbl_801F1094.e[i].obj != 0 && lbl_801F1094.e[i].type == 10) {
                *(list.n + list.e) = lbl_801F1094.e[i];
                list.n++;
            }
        }
    }
    if (fn_8006BAB8(&start, &end, &list, &hit, 0)) {
        Vec3 up = {0.0f, 1.0f, 0.0f};
        Vec3 right;
        Vec3 normal;
        Vec3 edge1;
        Vec3 edge2;

        normalOf(&normal, &edge1, &edge2, &hit);
        fn_80186508(&right, &normal, &up);
        fn_80186174(&right);
        fn_80186508(&edge1, &normal, &right);
        edge1.y = 0.0f;
        fn_80186174(&edge1);
        fn_801863D0(&edge1, lbl_8026A710 * 50.0f);
        self->vel.x += edge1.x;
        self->vel.z += edge1.z;
    }
    if (params.flags & 0x20) {
        self->state = 2;
    }
}
