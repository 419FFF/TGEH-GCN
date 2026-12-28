#include "common.h"

typedef struct { f32 x, y, z; } Vec3_9230;
typedef struct { f32 x, y, z, w; } Vec4_9230;
typedef struct { f32 x, y; } Vec2_9230;
typedef struct { f32 m[4][4]; } Mtx_9230;
typedef struct { Vec4_9230 v0, v1, v2; f32 x, y, z; int kind; } Face_9230;
typedef struct { u8 pad0[0x13]; u8 kind; } Hit_9230;
typedef struct { int a; int b; f32 c; } Anim_9230;
typedef struct {
    f32 value;
    u8 pad4[0xC];
    s16 pressed;
    u8 pad12[6];
} Pad_9230;
typedef struct { u8 pad0[0x10]; Pad_9230 *pads; } Input_9230;
typedef struct { u8 pad0[0xC]; char *name; } Hero_9230;
typedef struct { u8 pad0[0x54]; Vec3_9230 size; } Bound_9230;
typedef struct {
    u8 pad0[0x2C];
    void *node;
    u8 pad30[4];
    f32 height;
    u8 pad38[0x64 - 0x38];
    u8 anim[0x8C];
    Vec3_9230 size;
} World_9230;
typedef struct {
    int state;
    int prev;
    Anim_9230 *anim0;
    Anim_9230 *anim1;
    Anim_9230 *anim2;
    Anim_9230 *anim3;
    Anim_9230 *anim4;
    Anim_9230 *anim5;
    u8 pad20[0xC];
    f32 time0;
    f32 time1;
} Jump_9230;
typedef struct {
    int state;
    Mtx_9230 mtx;
    Mtx_9230 home;
    f32 boundX;
    f32 boundZ;
    Vec3_9230 vel;
    u8 unk98[0xA4 - 0x98];
    Vec3_9230 push;
    Vec3_9230 unkB0;
    Vec3_9230 unkBC;
    u8 padC8[0x110 - 0xC8];
    Vec3_9230 last;
    Vec3_9230 unk11C;
    u8 pad128[0x140 - 0x128];
    Vec3_9230 unk140;
    Vec3_9230 unk14C;
    u8 pad158[0x194 - 0x158];
    int dead;
    int unk198;
    int unk19C;
    int unk1A0;
    int unk1A4;
    int unk1A8;
    int unk1AC;
    int unk1B0;
    int grounded;
    int unk1B8;
    int unk1BC;
    u8 pad1C0[0x1D8 - 0x1C0];
    int unk1D8;
    int inWater;
    int unk1E0;
    int unk1E4;
    u8 pad1E8[0x20C - 0x1E8];
    f32 unk20C;
    int unk210;
    f32 unk214;
    f32 unk218;
    u8 pad21C[0x23C - 0x21C];
    int pending;
    u8 pad240[0x2A0 - 0x240];
    int sound0;
    int sound1;
    int sound2;
    int sound3;
    int sound4;
    int sound5;
    u8 pad2B8[0x330 - 0x2B8];
    union {
        Jump_9230 jump;
        Vec3_9230 knock;
    } u;
    int unk364;
    int unk368;
    int unk36C;
    int unk370;
    u8 pad374[0x384 - 0x374];
    f32 unk384;
    u8 pad388[0x394 - 0x388];
    f32 airTime;
    f32 unk398;
    f32 unk39C;
    f32 unk3A0;
    int pressed;
    u8 pad3A8[0x41C - 0x3A8];
    union {
        f32 f;
        int i;
        void *p;
        Mtx_9230 mtx;
        struct { int i; f32 f; } w;
        struct { u8 *p; int *q; } path;
    } param;
} Self_9230;
typedef struct {
    int type;
    Vec3_9230 vel;
    f32 value;
    f32 min;
    f32 max;
    Vec3_9230 unk1C;
    Vec3_9230 unk28;
    int flags;
    Mtx_9230 mtx;
    f32 unk78;
    f32 water;
    u8 pad80[4];
    Vec3_9230 normal;
    Face_9230 face;
    int unkD0;
    Hit_9230 *hit;
    u8 padD8[0x11C - 0xD8];
    int unk11C;
    int unk120;
    f32 slope;
    int unk128;
    void (*callback)(void);
    void *context;
    int unk134;
} Query_9230;

extern Input_9230 *lbl_8026BEAC;
extern int lbl_8026A3AC;
extern f32 lbl_8026A3A4;
extern int lbl_8026A3CC;
extern f32 lbl_8026A710;
extern u32 lbl_8026A70C;
extern Hero_9230 *lbl_8026BE9C;
extern Hero_9230 *lbl_8026BEA8;
extern f32 lbl_8026BE94;
extern void *lbl_8026BEC0;
extern int lbl_8026BEC4;
extern int lbl_8026BEEC;
extern int lbl_8026BEF0;
extern u8 *lbl_8026BF2C;
extern f32 lbl_8026B8F0;
extern int *lbl_8026B8D0[1];
extern int *lbl_8026B8D4[1];
extern u8 lbl_8026B904;
extern int lbl_8026C148;
extern int lbl_8026C14C;
extern int lbl_8026C168;
extern int lbl_8026C16C;
extern int lbl_8026C170;
extern int lbl_8026C17C;
extern void *lbl_8026C218;
extern int lbl_8026C228;
extern Vec3_9230 lbl_801F0C58;
extern u8 lbl_801F1094[];
extern Face_9230 lbl_8020AB7C;

extern void fn_80023F64(void);
extern int fn_800B3824(int);
extern void fn_800B31A8(int, int, int, int, f32, f32);
extern f32 fn_800B348C(int);
extern void fn_800B34F4(int, f32);
extern int fn_800B3568(int);
extern f32 fn_800B3A64(void *);
extern void fn_800B3A9C(void *, f32);
extern void fn_8008EC9C(World_9230 *, int);
extern f32 *fn_800AE1D0(World_9230 *, const char *, int);
extern Bound_9230 *fn_800AE6A4(World_9230 *, const char *);
extern u8 *fn_800AE600(u8 *, const char *);
extern void fn_80028C74(World_9230 *, Self_9230 *, f32);
extern void fn_80028CFC(World_9230 *, Self_9230 *, f32);
extern int fn_80028F28(World_9230 *, Self_9230 *, Jump_9230 *, Query_9230 *);
extern void fn_800290D4(World_9230 *, Self_9230 *, Jump_9230 *, f32);
extern void fn_80023C8C(Self_9230 *, Vec4_9230 *, Vec4_9230 *, int, f32);
extern void fn_80022B6C(void *);
extern void fn_80022B8C(const char *, int);
extern int fn_80026768(World_9230 *, Self_9230 *);
extern void fn_800251E0(World_9230 *, Self_9230 *);
extern int fn_8002285C(World_9230 *, Self_9230 *);
extern int fn_800227BC(void *, void *, void *, f32);
extern int fn_800CCCA4(int);
extern int fn_80003E3C(World_9230 *);
extern void fn_80133F68(void *, int, int);
extern void fn_80186448(void *, void *, f32);
extern void fn_801863D0(void *, f32);
extern void fn_80185D18(void *, void *);
extern void fn_80185E34(void *, void *, void *);
extern void fn_80186508(void *, void *, void *);
extern void fn_80186174(void *);
extern f32 fn_80185F04(void *, void *);
extern void fn_8006E56C(World_9230 *, Mtx_9230 *, Query_9230 *);
extern int fn_80132F1C(char *, const char *, ...);
extern int fn_80129684(const char *);
extern void fn_80128CEC(int, int);
extern void fn_80128CB0(int, World_9230 *, int);
extern void fn_801295E8(int, f32);
extern void fn_8016FFF0(void *, Mtx_9230 *);

static inline void VecCopy_9230(void *d, const void *s)
{
    ((Vec3_9230 *)d)->x = ((const Vec3_9230 *)s)->x;
    ((Vec3_9230 *)d)->y = ((const Vec3_9230 *)s)->y;
    ((Vec3_9230 *)d)->z = ((const Vec3_9230 *)s)->z;
}

static inline void VecSet_9230(Vec3_9230 *v, f32 x, f32 y, f32 z)
{
    v->x = x;
    v->y = y;
    v->z = z;
}

static inline void MtxCopy_9230(Mtx_9230 *d, const Mtx_9230 *s)
{
    d->m[0][0] = s->m[0][0]; d->m[0][1] = s->m[0][1]; d->m[0][2] = s->m[0][2]; d->m[0][3] = s->m[0][3];
    d->m[1][0] = s->m[1][0]; d->m[1][1] = s->m[1][1]; d->m[1][2] = s->m[1][2]; d->m[1][3] = s->m[1][3];
    d->m[2][0] = s->m[2][0]; d->m[2][1] = s->m[2][1]; d->m[2][2] = s->m[2][2]; d->m[2][3] = s->m[2][3];
    d->m[3][0] = s->m[3][0]; d->m[3][1] = s->m[3][1]; d->m[3][2] = s->m[3][2]; d->m[3][3] = s->m[3][3];
}

static inline void TriNormal_9230(void *n, Face_9230 *f)
{
    Vec4_9230 a;
    Vec4_9230 b;

    fn_80185E34(&a, &f->v1, &f->v0);
    fn_80185E34(&b, &f->v2, &f->v0);
    fn_80186508(n, &a, &b);
    fn_80186174(n);
}

static inline void FixFall_9230(Self_9230 *self, f32 dy)
{
    if (self->vel.y < lbl_8026A710 * -4000.0f * 10.0f && dy > self->vel.y * lbl_8026A710) {
        self->vel.y = dy * lbl_8026A70C;
    }
}

static inline void QueryClear_9230(Query_9230 *query)
{
    fn_80133F68(query, 0, sizeof(Query_9230));
}

void fn_80029230(World_9230 *world, Self_9230 *self)
{
    Vec4_9230 start;
    Vec4_9230 end;
    Vec4_9230 stick;
    Query_9230 query;
    Jump_9230 *jump = &self->u.jump;
    Query_9230 *result;
    f32 time;
    f32 oldY;
    f32 newY;

    switch (jump->state) {
    case 0:
        if (fn_800B3824(self->sound0)) {
            fn_800B31A8(self->sound0, 1, jump->anim0->a, jump->anim0->b, jump->anim0->c, 0.0f);
            self->pressed = 0;
            jump->state = 2;
        }
        break;

    case 2:
        if (self->unk370) {
            VecCopy_9230(&self->push, &self->unk140);
            break;
        }
        if (lbl_8026A3AC == 0) {
            int water;

            time = fn_800B348C(self->sound0);
            water = self->inWater;
            if (!water) {
                if (lbl_8026BEAC->pads[lbl_8026C168].pressed) {
                    self->pressed = 1;
                }
                if (self->pressed && time >= jump->time0 - 1.0f) {
                    if (fn_800B3824(self->sound1)) {
                        fn_800B31A8(self->sound1, 1, jump->anim1->a, jump->anim1->b, jump->anim1->c, 0.0f);
                        fn_8008EC9C(world, 0);
                    }
                    fn_80028C74(world, self, *fn_800AE1D0(world, "Jump2Height", 0));
                    self->pressed = water;
                    jump->state = 3;
                }
                if (lbl_8026BEAC->pads[lbl_8026C17C].pressed) {
                    jump->state = 7;
                }
            }
        }
        if (self->grounded) {
            fn_800251E0(world, self);
        }
        break;

    case 3:
        time = fn_800B348C(self->sound1);
        if (lbl_8026BEAC->pads[lbl_8026C168].pressed) {
            self->pressed = 1;
        }
        if (self->pressed && time >= jump->time0 - 1.0f) {
            if (fn_800B3824(self->sound2)) {
                fn_800B31A8(self->sound2, 1, jump->anim2->a, jump->anim2->b, jump->anim2->c, 0.0f);
                fn_8008EC9C(world, 0);
            }
            fn_80028C74(world, self, *fn_800AE1D0(world, "Jump3Height", 0));
            jump->state = 4;
            self->pressed = 0;
        }
        if (lbl_8026BEAC->pads[lbl_8026C17C].pressed) {
            jump->state = 7;
        }
        if (self->grounded) {
            fn_800251E0(world, self);
        }
        break;

    case 4:
        if (lbl_8026BEAC->pads[lbl_8026C17C].pressed) {
            self->u.jump.state = 7;
        }
        if (self->grounded) {
            fn_800251E0(world, self);
        }
        break;

    case 5:
        if (jump->prev != 8) {
            fn_8008EC9C(world, 1);
        }
        lbl_8026A3AC = 0;
        self->unk1BC = 1;
        if (self->dead) {
            self->param.p = fn_800AE1D0(world, "AnimationFramesDie", 0);
            self->state = 0x1E;
            return;
        }
        {
            {
                Bound_9230 *bound = fn_800AE6A4(world, "collisionbound");

                VecCopy_9230(&end, &bound->size);
                VecCopy_9230(&start, &world->size);
                fn_80023C8C(self, &start, &end, 0, 0.2f);
                fn_80022B6C(self->unk98);
                stick.x = lbl_8026BEAC->pads[lbl_8026C148].value;
                stick.z = lbl_8026BEAC->pads[lbl_8026C14C].value;
                stick.y = 0.0f;
                if (stick.x == 0.0f && stick.z == 0.0f && self->unk1A8 == 0 && fn_80026768(world, self)) {
                    self->state = 8;
                    VecSet_9230(&self->vel, 0.0f, 0.0f, 0.0f);
                    self->mtx = self->home;
                    VecCopy_9230(&self->last, self->mtx.m[3]);
                }
                if (lbl_8026BEAC->pads[lbl_8026C168].pressed || self->unk1A8) {
                    goto land;
                }
                if (stick.x == 0.0f && stick.z == 0.0f) {
                    if (jump->prev == 8 && lbl_8026BE9C == lbl_8026BEA8) {
                        if (fn_800B3824(self->sound5)) {
                            fn_800B31A8(self->sound5, 1, jump->anim4->a, jump->anim4->b, jump->anim4->c, 0.0f);
                            jump->state = 6;
                        }
                    } else if (fn_800B3824(self->sound3)) {
                        fn_800B31A8(self->sound3, 1, jump->anim3->a, jump->anim3->b, jump->anim3->c, 0.0f);
                        jump->state = 6;
                    }
                } else {
                    jump->state = 6;
                }
                self->vel.y = 0.0f;
                VecCopy_9230(&self->last, self->mtx.m[3]);
            }
        }
        break;

    case 6: {
        Vec2_9230 dir;

        dir.x = lbl_8026BEAC->pads[lbl_8026C148].value;
        dir.y = lbl_8026BEAC->pads[lbl_8026C14C].value;
        if (lbl_8026BEAC->pads[lbl_8026C168].pressed || self->unk1A8) {
        land:
            self->state = 4;
            self->param.f = 1.0f;
            self->unk36C = 0;
            return;
        }
        if (lbl_8026BEAC->pads[lbl_8026C17C].pressed) {
            self->state = 0x18;
            return;
        }
        if (dir.x == 0.0f && dir.y == 0.0f) {
            if (jump->prev == 8 && lbl_8026BE9C == lbl_8026BEA8) {
                int playing = fn_800B3568(self->sound5);

                if (!playing) {
                    self->unk1D8 = -1;
                    self->state = 2;
                    VecSet_9230(&self->vel, 0.0f, 0.0f, 0.0f);
                    self->unk1E4 = playing;
                    jump->prev = self->u.jump.state;
                    return;
                }
            } else {
                int playing = fn_800B3568(self->sound3);

                if (!playing) {
                    self->unk1D8 = -1;
                    self->state = 2;
                    VecSet_9230(&self->vel, 0.0f, 0.0f, 0.0f);
                    self->unk1E4 = playing;
                    return;
                }
            }
        } else {
            self->state = 2;
            VecSet_9230(&self->vel, 0.0f, 0.0f, 0.0f);
            if (self->grounded) {
                fn_800251E0(world, self);
            }
        }
        break;
    }

    case 7:
        lbl_8026A3CC = 0;
        time = fn_800B348C(self->sound0);
        if (time >= jump->time1 && fn_800B3824(self->sound4)) {
            f32 *offset;

            fn_800B31A8(self->sound4, 1, jump->anim5->a, jump->anim5->b, jump->anim5->c, 0.0f);
            offset = fn_800AE1D0(world, "GroundPoundHeightOffset", 0);
            if (offset) {
                fn_80028CFC(world, self, *offset);
            } else {
                fn_80028CFC(world, self, 200.0f);
            }
            jump->state = 8;
            lbl_8026A3A4 = lbl_8026BE94;
        }
        break;

    case 8:
        time = fn_800B348C(self->sound4);
        if (time > self->unk39C && self->unk364 == 0) {
            fn_800B34F4(self->sound4, self->unk39C);
        }
        jump->prev = jump->state;
        break;
    }

    self->pending = 0;
    QueryClear_9230(&query);
    result = &query;
    query.type = 0x1F2;
    query.slope = 0.76794493f;
    if (!fn_800CCCA4(5) && jump->state != 8) {
        query.type |= 4;
    }
    query.type |= 9;
    if (jump->state == 8 && self->vel.y == -6000.0f) {
        query.type |= 0x200;
        query.slope = 0.0f;
    }
    if (self->inWater) {
        self->vel.x = 0.0f;
        self->vel.z = 0.0f;
    }
    fn_80186448(&query.vel, &self->vel, lbl_8026A710);
    fn_801863D0(&self->push, lbl_8026A710);
    fn_80185D18(&query.vel, &self->push);
    fn_80185D18(&query.vel, &self->unk11C);
    VecCopy_9230(&query.unk1C, &self->unkB0);
    VecCopy_9230(&query.unk28, &self->unkBC);
    query.callback = fn_80023F64;
    if (jump->state == 6) {
        query.type |= 1;
        if (query.vel.y > -10.0f) {
            query.vel.y = -10.0f;
        }
    }
    query.min = lbl_801F0C58.x * 0.4f + 5.0f;
    self->boundX = query.min;
    query.value = 30.0f;
    query.max = lbl_801F0C58.z * 0.4f + 5.0f;
    self->boundZ = query.max;
    query.context = lbl_801F1094;
    oldY = self->mtx.m[3][1];
    fn_8006E56C(world, &self->mtx, result);
    lbl_8026BEC4 = query.unkD0;
    lbl_8026BEC0 = query.hit;
    newY = self->mtx.m[3][1];
    if (query.unkD0) {
        lbl_8020AB7C = query.face;
    }

    if (query.unk78 < 0.01f && self->unk36C) {
        {
            char name[0x100];
            int sound;

            self->unk36C = 0;
            fn_80132F1C(name, "%s.JumpFromWaterFX", lbl_8026BE9C->name);
            sound = fn_80129684(name);
            if (sound) {
                f32 volume;

                fn_80128CEC(sound, 0);
                volume = self->unk20C / *(f32 *)((u8 *)world + 0xF4);
                if (volume > 1.0f) {
                    volume = 1.0f;
                }
                fn_801295E8(sound, volume);
            }
        }
    }

    if (query.flags & 0x20) {
        if (self->grounded) {
            self->grounded = 0;
        } else if (self->vel.y < 0.001f) {
            Bound_9230 *bound;

            self->state = 2;
            bound = fn_800AE6A4(world, "collisionbound");
            VecCopy_9230(&end, &bound->size);
            VecCopy_9230(&start, &world->size);
            end.x *= 0.4f;
            end.z *= 0.4f;
            fn_80023C8C(self, &start, &end, 0, 0.2f);
            VecSet_9230(&self->vel, 0.0f, 0.0f, 0.0f);
            return;
        }
    } else {
        self->grounded = 1;
    }

    if (!(query.flags & 0x210) && (query.flags & 0x102) && jump->state != 8) {
        TriNormal_9230(&start, &query.face);
        if (start.y < lbl_8026B8F0 && start.y > 0.0f) {
            int slide = 1;

            if (query.hit && query.hit->kind == 0x4E) {
                slide = 0;
            }
            if (slide && !fn_800227BC(&query.face.v0, &query.face.v1, &query.face.v2, 20.0f)
                && fn_80185F04(&self->unk14C, self->mtx.m[3]) > 50.0f) {
                self->state = 0x2E;
                self->unk19C = 1;
                self->u.knock.x = self->push.x;
                self->u.knock.z = self->push.z;
                self->u.knock.y = self->vel.y;
                return;
            }
        }
    }

    switch (jump->state) {
    case 2:
    case 7:
        FixFall_9230(self, newY - oldY);
        if (self->vel.y > 0.0f) {
            self->vel.y += lbl_8026A710 * -4000.0f;
        } else {
            self->vel.y += lbl_8026A710 * -4000.0f;
        }
        break;
    case 3:
        FixFall_9230(self, newY - oldY);
        time = fn_800B348C(self->sound1);
        if (self->vel.y > 0.0f) {
            self->vel.y += lbl_8026A710 * -4000.0f;
        } else if (time > 12.0f) {
            self->vel.y += lbl_8026A710 * -4000.0f;
        } else {
            self->vel.y += lbl_8026A710 * -4000.0f * lbl_8026A710;
        }
        break;
    case 4:
        FixFall_9230(self, newY - oldY);
        time = fn_800B348C(self->sound2);
        if (self->vel.y > 0.0f) {
            self->vel.y += lbl_8026A710 * -4000.0f;
        } else if (time > 18.0f) {
            self->vel.y += lbl_8026A710 * -4000.0f;
        } else {
            self->vel.y += lbl_8026A710 * -4000.0f * lbl_8026A710;
        }
        break;
    case 8:
        time = fn_800B348C(self->sound4);
        if (time <= self->unk3A0) {
            FixFall_9230(self, newY - oldY);
            self->vel.y += lbl_8026A710 * -4000.0f;
        } else if (self->unk364) {
            self->vel.y = 0.0f;
        } else {
            self->vel.y = -6000.0f;
        }
        break;
    case 6:
        FixFall_9230(self, newY - oldY);
        if (query.flags & 2) {
            self->vel.y = 0.0f;
        }
        self->vel.y += lbl_8026A710 * -4000.0f;
        break;
    }

    if (self->vel.y < -3000.0f && jump->state != 8) {
        self->vel.y = -3000.0f;
    }
    if (self->pending) {
        if (jump->state != 8) {
            query.unk11C = self->pending;
            query.flags |= 1;
        }
        self->pending = 0;
    }

    if ((query.flags & 1) && self->unk1A8 == 0) {
        switch (lbl_8026C228) {
        case 3:
            if (query.unk11C == *lbl_8026B8D0[0]) {
                self->state = 0x37;
                self->param.path.p = fn_800AE600(lbl_8026BF2C, "RopeSlide1") + 4;
                self->param.path.q = lbl_8026B8D0[0];
                return;
            }
            if (query.unk11C == *lbl_8026B8D4[0]) {
                self->state = 0x37;
                self->param.path.p = fn_800AE600(lbl_8026BF2C, "RopeSlide2") + 4;
                self->param.path.q = lbl_8026B8D4[0];
                return;
            }
            break;
        case 7:
            if (query.unk11C == *lbl_8026B8D0[0]) {
                self->state = 0x37;
                self->param.path.p = fn_800AE600(lbl_8026BF2C, "RopeSlide1") + 4;
                self->param.path.q = lbl_8026B8D0[0];
                return;
            }
            break;
        }
        self->state = 0xE;
        VecSet_9230(&self->vel, 0.0f, 0.0f, 0.0f);
        MtxCopy_9230(&self->param.mtx, &query.mtx);
        lbl_8026BEEC = query.unk11C;
        lbl_8026BEF0 = query.unk120;
        return;
    }

    if ((query.flags & 0x10) && self->vel.y < 0.0f && query.unk78 > world->height * 1.5f) {
        if (jump->state == 8) {
            self->mtx.m[3][1] = query.water - world->height * 1.5f;
            self->vel.y *= 0.25f;
        }
        self->vel.x = 0.0f;
        self->state = 0x10;
        self->vel.z = 0.0f;
        lbl_8026A3AC = 0;
        self->unk1BC = 1;
        return;
    }

    if ((query.flags & 0x200) && query.water - self->mtx.m[3][1] > 0.0f) {
        if (!self->inWater) {
            fn_80128CB0(fn_80129684("plopintoswamp"), world, 0);
        }
        self->inWater = 1;
        if (self->vel.y <= 0.0f) {
            if (jump->state == 8) {
                self->mtx.m[3][1] = query.water;
            }
            VecSet_9230(&self->vel, 0.0f, 0.0f, 0.0f);
            self->state = 2;
            return;
        }
    } else {
        self->inWater = 0;
    }

    if (query.flags & 2) {
        if (self->vel.y < 0.0f || jump->state == 8) {
            if (query.hit && fn_80028F28(world, self, jump, result)) {
                return;
            }
            self->unk364 = 1;
            lbl_8020AB7C = query.face;
            if (jump->state != 6) {
                if (jump->state == 8) {
                    fn_800290D4(world, self, jump, time);
                    self->vel.y = 0.0f;
                } else {
                    jump->state = 5;
                }
                if (query.flags & 0x10) {
                    fn_80022B8C("splashfx", 0);
                    lbl_8026B904 = 0;
                }
                self->vel.y = 0.0f;
                return;
            }
        }
        if (query.face.kind == 0x13) {
            self->state = 0x48;
            VecSet_9230(&self->vel, 0.0f, 0.0f, 0.0f);
        }
    }

    if (query.flags & 0x100) {
        Bound_9230 *bound;

        if (query.hit && fn_80028F28(world, self, jump, result)) {
            return;
        }
        self->unk364 = 1;
        lbl_8020AB7C = query.face;
        if (jump->state != 6) {
            if (jump->state == 8) {
                fn_800290D4(world, self, jump, time);
                self->vel.y = 0.0f;
            } else {
                jump->state = 5;
            }
            if (query.flags & 0x10) {
                fn_80022B8C("splashfx", 0);
                lbl_8026B904 = 0;
            }
        }
        bound = fn_800AE6A4(world, "collisionbound");
        VecCopy_9230(&start, &bound->size);
        self->unk1E4 = 0;
        self->vel.y = 0.0f;
        VecCopy_9230(&end, &start);
        end.x *= 0.4f;
        end.z *= 0.4f;
        fn_80023C8C(self, &end, &start, 0, 0.2f);
    }

    if (!(query.flags & 0x102) && jump->state == 8 && self->unk364) {
        fn_800290D4(world, self, jump, time);
    }

    if (query.flags & 0x40) {
        fn_80186174(&query.normal);
        if (query.normal.y > 0.95f) {
            Bound_9230 *bound;

            if (!(query.flags & 0x102) && jump->state != 6) {
                if (jump->state == 8) {
                    fn_800290D4(world, self, jump, time);
                } else {
                    jump->state = 5;
                }
            }
            bound = fn_800AE6A4(world, "collisionbound");
            VecCopy_9230(&start, &bound->size);
            self->unk1E4 = 0;
            self->vel.y = 0.0f;
            VecCopy_9230(&end, &start);
            end.x *= 0.4f;
            end.z *= 0.4f;
            fn_80023C8C(self, &end, &start, 0, 0.2f);
        } else if (query.normal.y < -0.7f) {
            f32 frame = fn_800B3A64(world->anim);
            f32 limit = (int)*fn_800AE1D0(world, "TopOfJumpFrame", 0);

            if (frame < limit) {
                fn_800B3A9C(world->anim, limit);
                self->vel.y = -200.0f;
            }
        }
    }

    if ((query.flags & 0x480) && (lbl_8026C228 != 5 || !fn_80003E3C(world))) {
        self->param.w.i = (query.flags >> 10) & 1;
        self->param.w.f = query.water;
        self->state = 0x4C;
        VecSet_9230(&self->vel, 0.0f, 0.0f, 0.0f);
    }

    self->airTime += lbl_8026A710;
    if (self->vel.y >= 0.0f) {
        self->airTime = 0.0f;
    } else if ((u32)(jump->state - 2) <= 2) {
        if (self->vel.y < -2500.0f) {
            self->state = 0xA;
        }
        if (lbl_8026BEAC->pads[lbl_8026C170].pressed) {
            int busy = fn_800CCCA4(4);

            if (!busy && self->unk1BC) {
                {
                    Mtx_9230 a;
                    Mtx_9230 b;

                    self->state = 0x1C;
                    fn_8016FFF0(lbl_8026C218, &a);
                    fn_8016FFF0(world->node, &b);
                    self->unk1BC = busy;
                    return;
                }
            }
        }
    }

    if (lbl_8026BEAC->pads[lbl_8026C16C].value != 0.0f && self->unk398 > 0.15f && self->state != 0x1B
        && self->unk214 == 0.0f && jump->state != 8 && jump->state != 7) {
        self->state = 0x1A;
        if (jump->state == 6) {
            self->param.i = 1;
        } else {
            self->unk1A0 = 1;
            self->unk218 = 0.0f;
            self->param.i = 5;
        }
    }

    self->unk398 += lbl_8026A710;
    self->unk384 += lbl_8026A710;
    if (self->unk1A8 == 0 && fn_8002285C(world, self)) {
        self->state = 0x30;
        self->unk1AC = 1;
    }
}
