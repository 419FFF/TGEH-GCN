#include "common.h"
#include "tri.h"

typedef struct { f32 x, y, z; } Vec3_D264;
typedef struct { f32 x, y, z, w; } Vec4_D264;
typedef struct { f32 m[4][4]; } Mtx_D264;
typedef struct { Vec4_D264 v[4]; } Face_D264;
typedef struct {
    u8 pad0[0x13];
    u8 kind;
    u8 type;
    u8 pad15[0x17];
    void *node;
    u8 pad30[0xB4];
    Vec3_D264 center;
    u8 size[4];
    f32 height;
} Actor_D264;
typedef struct { void *obj; Actor_D264 *actor; int unk8; } Entry_D264;
typedef struct {
    int unk0;
    Entry_D264 entries[200];
    u8 pad[0x96C - 4 - 200 * 12];
    int count;
} World_D264;
typedef struct {
    Actor_D264 *actor;
    void *obj;
    Face_D264 tri;
    Vec4_D264 pos;
} Hit_D264;
typedef struct {
    u8 pad0[0x48];
    Vec3_D264 unk48;
    Vec3_D264 unk54;
} Info_D264;
typedef struct {
    u32 flags;
    u8 pad4[0xC];
    f32 step;
    f32 width;
    f32 depth;
    Vec3_D264 unk1C;
    Vec3_D264 unk28;
    u32 state;
    Mtx_D264 unk38;
    f32 drop;
    f32 floor;
    int water;
    Vec3_D264 push;
    Face_D264 ground;
    void *groundObj;
    Actor_D264 *groundActor;
    u8 unkD8[0x40];
    int unk118;
    int tri;
    Actor_D264 *found;
    f32 slope;
    int unk128;
    void (*callback)(void *);
} Self_D264;
typedef struct {
    Mtx_D264 *node;
    Vec3_D264 vel;
    Info_D264 *info;
    int unk14;
    f32 height;
    int unk1C;
    Vec3_D264 pos;
    World_D264 *world;
    f32 radius;
    int unk34;
    int stopped;
    void *owner;
} Ctx_D264;
typedef struct {
    void *owner;
    Mtx_D264 *mtx;
    Vec3_D264 pos;
    World_D264 *world;
    Vec3_D264 contact;
    int unk24;
    f32 slope;
    void (*callback)(void *);
    void *unk30;
    int unk34;
    int pad38[3];
} Query_D264;
typedef struct {
    Face_D264 *entries;
    s32 count;
    s32 max;
    s32 stride;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    f32 unk24;
    f32 unk28;
    f32 unk2C;
    f32 unk30;
} List_D264;
typedef struct { Mtx_D264 mtx; Vec3_D264 scale; } Volume_D264;

extern List_D264 lbl_801E84A8;
extern Volume_D264 lbl_801F0EB4;
extern Face_D264 *lbl_8026C238;
extern f32 lbl_8026BAE4;

extern void fn_80185D18(void *, void *);
extern f32 fn_80185FEC(void *, void *);
extern f32 fn_8018566C(f32);
extern f32 fn_80185758(f32);
extern void fn_80187210(void *, Mtx_D264 *);
extern void fn_8018702C(void *, Mtx_D264 *);
extern void fn_8016FFF0(void *, Mtx_D264 *);
extern void fn_80186D08(Mtx_D264 *);
extern void fn_80186A68(Mtx_D264 *, Mtx_D264 *, Mtx_D264 *);
extern int fn_801616D0(void *, Mtx_D264 *, void *);
extern void fn_801623BC(void *, f32);
extern void fn_80133F68(void *, int, int);
extern int fn_80069E34(Mtx_D264 *, Mtx_D264 *, World_D264 *, Vec3_D264 *, Vec3_D264 *, Info_D264 *,
                       Mtx_D264 *, f32, int *, Actor_D264 **);
extern int fn_8006B690(Vec4_D264 *, Vec4_D264 *, World_D264 *, Vec4_D264 *);
extern int fn_8006B7F8(Vec4_D264 *, Vec4_D264 *, World_D264 *, Vec4_D264 *);
extern int fn_8006B958(Vec4_D264 *, Vec4_D264 *, World_D264 *, Vec4_D264 *);
extern int fn_8006B52C(Vec4_D264 *, Vec4_D264 *, World_D264 *, Vec4_D264 *);
extern int fn_8006BAB8(Vec4_D264 *, Vec4_D264 *, World_D264 *, Hit_D264 *, int);
extern void fn_80064FF0(void *, Mtx_D264 *, Vec4_D264 *, Mtx_D264 *, int);
extern int fn_8006C960(Query_D264 *);
extern void fn_8006BE64(void *, Mtx_D264 *, Vec3_D264 *, World_D264 *, void (*)(void *));

static inline void MtxCopy_D264(Mtx_D264 *d, const Mtx_D264 *s)
{
    d->m[0][0] = s->m[0][0]; d->m[0][1] = s->m[0][1]; d->m[0][2] = s->m[0][2]; d->m[0][3] = s->m[0][3];
    d->m[1][0] = s->m[1][0]; d->m[1][1] = s->m[1][1]; d->m[1][2] = s->m[1][2]; d->m[1][3] = s->m[1][3];
    d->m[2][0] = s->m[2][0]; d->m[2][1] = s->m[2][1]; d->m[2][2] = s->m[2][2]; d->m[2][3] = s->m[2][3];
    d->m[3][0] = s->m[3][0]; d->m[3][1] = s->m[3][1]; d->m[3][2] = s->m[3][2]; d->m[3][3] = s->m[3][3];
}

static inline void VecCopy_D264(void *d, const void *s)
{
    ((Vec3_D264 *)d)->x = ((const Vec3_D264 *)s)->x;
    ((Vec3_D264 *)d)->y = ((const Vec3_D264 *)s)->y;
    ((Vec3_D264 *)d)->z = ((const Vec3_D264 *)s)->z;
}

static inline void VecSet_D264(Vec4_D264 *v, f32 x, f32 y, f32 z)
{
    v->x = x;
    v->y = y;
    v->z = z;
}

static inline void TriNormal_D264(f32 *n, Vec4_D264 *p, f32 *b, f32 *c)
{
    fn_80185E34((struct TriVec *)b, (struct TriVec *)&p[1], (struct TriVec *)&p[0]);
    fn_80185E34((struct TriVec *)c, (struct TriVec *)&p[2], (struct TriVec *)&p[0]);
    fn_80186508((struct TriVec *)n, (struct TriVec *)b, (struct TriVec *)c);
    fn_80186174((struct TriVec *)n);
}

static inline void InitList_D264(Face_D264 *buf, s32 stride, s32 max, s32 flag, s32 other)
{
    lbl_801E84A8.unk10 = flag;
    lbl_801E84A8.unk14 = other;
    lbl_801E84A8.unk18 = 0;
    lbl_801E84A8.unk1C = 0;
    lbl_801E84A8.unk20 = 0;
    lbl_801E84A8.entries = buf;
    lbl_801E84A8.max = max;
    lbl_801E84A8.stride = stride;
    lbl_801E84A8.count = 0;
    lbl_801E84A8.unk2C = 0.0f;
    lbl_801E84A8.unk28 = 0.0f;
    lbl_801E84A8.unk24 = 0.0f;
    lbl_801E84A8.unk30 = 0.0f;
}

void fn_8006D264(Self_D264 *self, Ctx_D264 *ctx)
{
    Mtx_D264 world;

    MtxCopy_D264(&world, ctx->node);
    fn_80185D18(ctx->node->m[3], &ctx->vel);

    if (self->flags & 4) {
        {
            Mtx_D264 cur;
            Mtx_D264 out;
            int tri;
            Actor_D264 *found;

            MtxCopy_D264(&cur, ctx->node);
            if (fn_80069E34(&cur, &world, ctx->world, &self->unk1C, &self->unk28, ctx->info, &out, 20.0f, &tri, &found)
                && (found == 0 || found->kind != 0x22)) {
                MtxCopy_D264(&self->unk38, &out);
                MtxCopy_D264(ctx->node, &out);
                MtxCopy_D264(&cur, ctx->node);
                self->state |= 1;
                self->tri = tri;
                self->found = found;
                return;
            }
        }
    }

    if (self->flags & 0x40) {
        {
            Vec4_D264 top;
            Vec4_D264 bottom;
            Vec4_D264 h;
            Vec4_D264 p;
            f32 d;

            VecCopy_D264(&p, &ctx->pos);
            p.y += ctx->height;
            fn_80187210(&p, ctx->node);
            d = ctx->height + ctx->height;
            top.x = p.x;
            top.y = p.y + d;
            top.z = p.z;
            bottom.x = p.x;
            bottom.z = p.z;
            bottom.y = p.y - d;
            if (fn_8006B690(&top, &bottom, ctx->world, &h)) {
                self->floor = h.y - ctx->node->m[3][1];
                self->state |= 0x80;
            } else if (fn_8006B7F8(&top, &bottom, ctx->world, &h)) {
                self->floor = h.y - ctx->node->m[3][1];
                self->state |= 0x400;
            }
        }
    }

    if (self->flags & 0x100) {
        {
            Vec4_D264 top;
            Vec4_D264 dir;
            Vec4_D264 h;
            Vec4_D264 p;

            VecCopy_D264(&p, &ctx->pos);
            fn_80187210(&p, ctx->node);
            p.y += ctx->height;
            top.x = p.x;
            top.z = p.z;
            top.y = p.y + ctx->height;
            VecSet_D264(&dir, 0.0f, ctx->height * -4.0f, 0.0f);
            fn_80185D18(&dir, &top);
            if (fn_8006B958(&top, &dir, ctx->world, &h)) {
                self->floor = h.y;
                self->drop = ctx->height * 3.0f + (h.y - top.y);
                if (self->drop > 20.0f) {
                    self->state |= 0x200;
                }
            }
        }
    }

    if (self->flags & 1) {
        {
            Vec4_D264 p;
            Vec4_D264 down;
            Vec4_D264 h;
            Vec4_D264 n;
            Mtx_D264 m;
            Hit_D264 hit;
            Vec4_D264 start;
            Actor_D264 *actors[50];
            void *objs[50];
            int counts[50];
            f32 slope;
            int num;
            int last;
            int i;
            int j;
            int first;
            int end;
            int begin;
            int bestFace;
            int bestMesh;
            f32 best;
            f32 bestY;
            Face_D264 *faces;

            VecCopy_D264(&p, &ctx->pos);
            fn_80187210(&p, ctx->node);
            VecSet_D264(&down, 0.0f, -ctx->height, 0.0f);
            fn_80185D18(&down, &p);
            p.y -= ctx->vel.y;
            if (fn_8006BAB8(&p, &down, ctx->world, &hit, 0)) {
                if (hit.obj) {
                    f32 ny;
                    f32 limit;

                    TriNormal_D264(&n.x, hit.tri.v, m.m[0], m.m[1]);
                    ny = n.y;
                    limit = (self->flags & 0x20) ? self->slope : lbl_8026BAE4;
                    if ((self->flags & 0x200) || ny > fn_80185758(limit)) {
                        VecCopy_D264(&h, &hit.pos);
                        self->ground = hit.tri;
                        self->groundActor = hit.actor;
                        self->groundObj = hit.obj;
                        ctx->node->m[3][1] = h.y - ctx->pos.y + ctx->height;
                        self->state |= 2;
                    }
                } else {
                    f32 y;

                    self->groundObj = hit.obj;
                    self->groundActor = hit.actor;
                    VecCopy_D264(&h, &hit.pos);
                    y = h.y - ctx->pos.y + ctx->height;
                    if (y - world.m[3][1] < self->step) {
                        ctx->node->m[3][1] = y;
                        self->state |= 2;
                    }
                }
            }

            n.x = self->width * 0.99f;
            n.y = ctx->radius;
            n.z = self->depth * 0.99f;
            start.x = ctx->pos.x;
            start.z = ctx->pos.z;
            start.y = ctx->pos.y - (ctx->height - ctx->radius);
            MtxCopy_D264(&m, ctx->node);
            fn_80187210(&start, &m);
            m.m[3][0] = start.x;
            m.m[3][1] = start.y;
            m.m[3][2] = start.z;
            MtxCopy_D264(&lbl_801F0EB4.mtx, &m);
            VecCopy_D264(&lbl_801F0EB4.scale, &n);
            if (self->state & 0x100) {
                self->state -= 0x100;
            }

            num = 0;
            InitList_D264(lbl_8026C238, 0x40, 1000, 1, 0);
            {
                Vec3_D264 up = { 0.0f, -1.0f, 0.0f };
                Mtx_D264 tmp;

                slope = (self->flags & 0x20) ? self->slope : lbl_8026BAE4;
                fn_801623BC(&up, 3.14159265f - slope);
                last = 0;
                for (i = 0; i != ctx->world->count; i++) {
                    void *obj = ctx->world->entries[i].obj;
                    Actor_D264 *actor = ctx->world->entries[i].actor;

                    if (obj) {
                        if (actor && (actor->type == 3 || actor->kind == 0xC || actor->kind == 0x42 || actor->kind == 0x21
                                      || actor->kind == 0x24 || actor->kind == 0xD)) {
                            continue;
                        }
                        fn_8016FFF0(obj, &tmp);
                        fn_80064FF0(ctx->world->entries[i].obj, &m, &n, &tmp, 0);
                    }
                    if (lbl_801E84A8.count > last) {
                        actors[num] = actor;
                        objs[num] = ctx->world->entries[i].obj;
                        counts[num] = lbl_801E84A8.count - last;
                        last = lbl_801E84A8.count;
                        num++;
                    }
                }

                faces = lbl_801E84A8.entries;
                VecCopy_D264(tmp.m[2], &ctx->info->unk48);
                best = 3.40282347e38f;
                fn_8018702C(tmp.m[2], ctx->node);
                VecCopy_D264(tmp.m[1], &ctx->info->unk48);
                fn_80187210(tmp.m[1], ctx->node);
                begin = 0;
                for (j = 0; j != num; j++) {
                    first = begin;
                    end = first + counts[j];
                    begin = end;
                    for (i = first; i != end; i++) {
                        TriNormal((struct TriVec *)tmp.m[0], (struct TriVec *)faces[i].v);
                        if (fn_8018566C(tmp.m[0][1]) > 0.01f) {
                            f32 y;
                            f32 dist;

                            tmp.m[0][3] = fn_80185FEC(tmp.m[0], &faces[i].v[0]);
                            y = (tmp.m[0][3] - tmp.m[0][0] * tmp.m[1][0] - tmp.m[0][2] * tmp.m[1][2]) / tmp.m[0][1]
                                + ctx->info->unk54.y - tmp.m[2][1];
                            dist = fn_8018566C(ctx->node->m[3][1] - y);
                            if (best > dist) {
                                best = dist;
                                bestFace = i;
                                bestY = y;
                                bestMesh = j;
                            }
                        }
                    }
                }

                if (best < 3.40282347e38f) {
                    ctx->node->m[3][1] = bestY;
                    self->state |= 0x100;
                    self->ground = faces[bestFace];
                    self->groundActor = actors[bestMesh];
                    self->groundObj = objs[bestMesh];
                }
                InitList_D264(0, 0, 0, 0, 0);

                if (best == 3.40282347e38f) {
                    int e;

                    for (e = 0; e != ctx->world->count; e++) {
                        Actor_D264 *actor = ctx->world->entries[e].actor;

                        if (actor && actor->type == 2) {
                            Mtx_D264 box;
                            Mtx_D264 mtx;
                            Mtx_D264 rel;
                            f32 top;

                            fn_8016FFF0(actor->node, &mtx);
                            MtxCopy_D264(&box, &mtx);
                            VecCopy_D264(box.m[3], &actor->center);
                            fn_80187210(box.m[3], &mtx);
                            top = box.m[3][1] + actor->height;
                            fn_80186D08(&box);
                            fn_80186A68(&rel, &m, &box);
                            if (top - ctx->node->m[3][1] < 2.0f * n.y && fn_801616D0(actor->size, &rel, &n)) {
                                ctx->node->m[3][1] = top;
                                self->state |= 0x100;
                                fn_80133F68(&self->ground, 0, 0x40);
                                self->groundActor = actor;
                                self->groundObj = 0;
                            }
                        }
                    }
                }
            }
        }
    }

    if (self->flags & 0x10) {
        {
            Vec3_D264 delta;
            Mtx_D264 mtx;
            Vec4_D264 contact;
            Vec4_D264 p;
            Query_D264 query;
            f32 r;
            f32 slope;
            int res;

            MtxCopy_D264(&mtx, ctx->node);
            VecCopy_D264(&p, &ctx->info->unk48);
            fn_80187210(&p, ctx->node);
            r = ctx->radius * 0.5f;
            p.y += r;
            mtx.m[3][0] = p.x;
            mtx.m[3][1] = p.y;
            mtx.m[3][2] = p.z;
            VecCopy_D264(&delta, &ctx->info->unk54);
            delta.y -= r;
            slope = (self->flags & 0x20) ? self->slope : lbl_8026BAE4;
            fn_80133F68(&query, 0, sizeof(query));
            query.mtx = &mtx;
            query.owner = ctx->owner;
            query.pos = delta;
            query.world = ctx->world;
            query.unk24 = ctx->unk34;
            query.slope = slope;
            query.callback = self->callback;
            query.unk30 = self->unkD8;
            query.contact.x = query.contact.y = query.contact.z = 0.0f;
            res = fn_8006C960(&query);
            VecCopy_D264(&contact, &query.contact);
            self->unk118 = query.unk34;
            if (res) {
                if (contact.y < 0.0f && (self->state & 2)) {
                    MtxCopy_D264(&world, ctx->node);
                    ctx->stopped = 1;
                } else {
                    fn_80185D18(ctx->node->m[3], &contact);
                    self->state |= 0x40;
                    VecCopy_D264(&self->push, &contact);
                }
            } else {
                ctx->stopped = 1;
            }
            if (self->callback) {
                fn_8006BE64(ctx->owner, &mtx, &delta, ctx->world, self->callback);
            }
        }
    }

    if (self->flags & 2) {
        {
            Vec4_D264 top;
            Vec4_D264 dir;
            Vec4_D264 h;
            Vec4_D264 p;
            int res;

            VecCopy_D264(&p, &ctx->pos);
            fn_80187210(&p, ctx->node);
            p.y += ctx->height;
            top.x = p.x;
            top.z = p.z;
            top.y = p.y + ctx->height;
            VecSet_D264(&dir, 0.0f, ctx->height * -4.0f, 0.0f);
            fn_80185D18(&dir, &top);
            res = fn_8006B52C(&top, &dir, ctx->world, &h);
            if (res) {
                self->floor = h.y;
                self->drop = ctx->height * 3.0f + (h.y - top.y);
                if (self->drop > 0.0f) {
                    self->state |= 0x10;
                }
                self->water = res;
            }
        }
    }
}