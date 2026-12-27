#include "common.h"

typedef struct { float x, y, z; } Vec3_80050318;
typedef struct { float x, y, z, w; } Vec4_80050318;
struct Self_80050318 { char pad0[0x2c]; void *obj; char pad30[0xb4]; Vec3_80050318 pos; char padF0[0x74]; unsigned char flag; };
struct Msg_80050318 { int type; char pad4[0x13c]; Vec3_80050318 vel; Vec3_80050318 up; char pad158[8]; float angle; };
extern void fn_8016FFF0(void *, float (*)[4]);
extern float fn_800419FC(float, float);
extern void fn_80187210(Vec4_80050318 *, float (*)[4]);
extern void fn_8004B140(struct Self_80050318 *, struct Msg_80050318 *);
extern void fn_8004B2A8(struct Self_80050318 *, struct Msg_80050318 *);
extern void fn_8004C474(struct Self_80050318 *, struct Msg_80050318 *);
extern void fn_8004BB14(struct Self_80050318 *, struct Msg_80050318 *);
extern void fn_8004CE58(struct Self_80050318 *, struct Msg_80050318 *);
extern void fn_8004DDF4(struct Self_80050318 *, struct Msg_80050318 *);
extern void fn_8004E554(struct Self_80050318 *, struct Msg_80050318 *);
extern void fn_8004F8EC(struct Self_80050318 *, struct Msg_80050318 *);
extern void fn_8004F9BC(struct Self_80050318 *, struct Msg_80050318 *);
extern void fn_80050EFC(struct Self_80050318 *, struct Msg_80050318 *);
extern void fn_800521B8(struct Self_80050318 *, struct Msg_80050318 *);

static inline void VecSet_80050318(Vec3_80050318 *v, float x, float y, float z)
{
    v->x = x;
    v->y = y;
    v->z = z;
}

static inline void VecCopy_80050318(Vec3_80050318 *d, Vec3_80050318 *s)
{
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

void fn_80050318(struct Self_80050318 *self, struct Msg_80050318 *msg)
{
    float m[4][4];
    Vec4_80050318 v;

    fn_8016FFF0(self->obj, m);
    VecSet_80050318(&msg->up, 0.0f, 1.0f, 0.0f);
    msg->angle = fn_800419FC(m[2][0], m[2][2]);
    VecCopy_80050318((Vec3_80050318 *)&v, &self->pos);
    v.y = 0.0f;
    fn_80187210(&v, m);
    VecCopy_80050318(&msg->vel, (Vec3_80050318 *)&v);
    self->flag = 0;
    switch (msg->type) {
    case 0: fn_8004B140(self, msg); break;
    case 12: fn_8004B2A8(self, msg); break;
    case 1: fn_8004C474(self, msg); break;
    case 4: fn_8004BB14(self, msg); break;
    case 2: fn_8004CE58(self, msg); break;
    case 3: fn_8004DDF4(self, msg); break;
    case 5: fn_8004E554(self, msg); break;
    case 7: fn_8004F8EC(self, msg); break;
    case 8: fn_8004F9BC(self, msg); break;
    case 10: fn_80050EFC(self, msg); break;
    case 11: fn_800521B8(self, msg); break;
    }
}
