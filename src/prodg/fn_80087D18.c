#include "common.h"

typedef struct { float x, y, z; } Vec_80087D18;
typedef struct { Vec_80087D18 a; Vec_80087D18 b; Vec_80087D18 d; float w; } Part_80087D18;
typedef struct { char pad0[0xc]; unsigned char r, g, b, a; float x10, x14, x18, x1c, x20, x24; char pad28[8]; } Sprite_80087D18;
typedef struct { char pad[0x144]; Sprite_80087D18 *sprites; } Set_80087D18;
typedef struct {
    char pad0[0xd8];
    Vec_80087D18 pos;
    Vec_80087D18 range;
    int count;
    Part_80087D18 *parts;
    Set_80087D18 *set;
} Fx_80087D18;
typedef struct {
    char name[0x80];
    int unk80, unk84, unk88, unk8C;
    int unk90, unk94;
    char pad98[0xA8 - 0x98];
    int unkA8, unkAC, unkB0, unkB4;
    int unkB8, unkBC;
    int unkC0;
    char padC4[0xD4 - 0xC4];
    int unkD4, unkD8, unkDC;
    int unkE0, unkE4, unkE8, unkEC, unkF0;
} Desc_80087D18;
extern int lbl_8026BCDC;
extern Fx_80087D18 *lbl_801FE6FC[];
extern void *fn_8016EBC8(void *, int, int);
extern void *fn_80169720(int, int, int);
extern float fn_80185B2C(void);
extern void *fn_80133F68(void *, int, int);
extern Set_80087D18 *fn_801758E4(const char *, Desc_80087D18 *);
Fx_80087D18 *fn_80087D18(void *heap, Vec_80087D18 *pos, Vec_80087D18 *range)
{
    unsigned int i;
    Fx_80087D18 *self;
    Desc_80087D18 d;

    self = fn_8016EBC8(heap, lbl_8026BCDC, 0xfc);
    self->parts = fn_80169720(1000, 1, 0);
    self->count = 25;
    self->pos.x = pos->x;
    self->pos.y = pos->y;
    self->pos.z = pos->z;
    self->range.x = range->x;
    self->range.y = range->y;
    self->range.z = range->z;
    for (i = 0; i < 25; i++) {
        Part_80087D18 *p = &self->parts[i];

        p->a.x = self->pos.x - self->range.x + self->range.x * fn_80185B2C() * 2.0f;
        p->a.y = self->pos.y - self->range.y + self->range.y * fn_80185B2C() * 2.0f;
        p->a.z = self->pos.z - self->range.z + self->range.z * fn_80185B2C() * 2.0f;
        p->b.x = self->pos.x - self->range.x + self->range.x * fn_80185B2C() * 2.0f;
        p->b.y = self->pos.y - self->range.y + self->range.y * fn_80185B2C() * 2.0f;
        p->b.z = self->pos.z - self->range.z + self->range.z * fn_80185B2C() * 2.0f;
        p->d.x = p->a.x - p->b.x;
        p->d.y = p->a.y - p->b.y;
        p->d.z = p->a.z - p->b.z;
        p->w = fn_80185B2C();
    }
    fn_80133F68(&d, 0, sizeof(d));
    d.unkB8 = 4;
    d.unkBC = 5;
    d.unk90 = 2;
    d.unk94 = 2;
    d.unk80 = 0;
    d.unk84 = 0;
    d.unk88 = 0;
    d.unk8C = 0;
    d.unkA8 = 3;
    d.unkAC = 3;
    d.unkB0 = 3;
    d.unkB4 = 3;
    d.unkC0 = 0;
    d.unkD8 = 0;
    d.unkD4 = 0;
    d.unkDC = 0;
    d.unkF0 = 10;
    d.unkE4 = 25;
    strcpy(d.name, "sprites\\alpha.tga");
    d.unkEC = 0;
    self->set = fn_801758E4("flies", &d);
    for (i = 0; i < 25; i++) {
        Sprite_80087D18 *s = &self->set->sprites[i];

        s->x20 = 1.5f;
        s->x24 = 1.0f;
        s->x18 = 0.0f;
        s->x1c = 0.0f;
        s->x10 = 1.0f;
        s->x14 = 1.0f;
        s->r = 0;
        s->g = 0;
        s->b = 0;
        s->a = 0xff;
    }
    for (i = 0; i < 32; i++) {
        if (!lbl_801FE6FC[i]) {
            lbl_801FE6FC[i] = self;
            break;
        }
    }
    return self;
}
