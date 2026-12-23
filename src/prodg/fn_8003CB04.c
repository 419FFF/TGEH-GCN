#include "common.h"

s32 fn_8003CB04(u8 *arg0, u8 *arg1, f32 *arg2, f32 *radius)
{
    typedef struct {
        f32 x, y, z, w;
    } Vec4;
    typedef struct {
        s32 x, y;
    } IVec2;
    typedef struct {
        f32 x, y;
    } Vec2;
    typedef struct {
        u8 pad0[0x68];
        s32 width;
    } Grid;
    typedef struct {
        u8 pad0[8];
        Grid *grid;
    } Level;
    struct Entity;
    typedef struct Obj {
        u8 pad0[0x100];
        struct Entity *ent;
    } Obj;
    typedef struct Entity {
        u8 pad0[0x6C];
        Level *level;
        f32 unk70;
        u8 pad74[4];
        f32 unk78;
        u8 pad7C[0x144 - 0x7C];
        Vec4 pos;
        u8 pad154[0x268 - 0x154];
        Obj *prev;
        Obj *next;
        s32 cells[300];
        s32 head;
        s32 tail;
        f32 speed;
    } Entity;
    typedef struct {
        u8 pad0[8];
        s32 width;
        u8 padC[8];
        IVec2 origin;
    } Map;
    typedef struct {
        s32 unk0;
        Map map;
        u8 pad20[8];
        void *unk28;
        u8 pad2C[0x118 - 0x2C];
        s32 cells[300];
        s32 count;
        u8 pad5CC[8];
        f32 x;
        f32 unk5D8;
        f32 z;
    } Path;
    void fn_8004AED8(Vec4 *);
    void fn_80133DD8();
    void fn_80185E34(Vec4 *, Vec4 *, Vec4 *);
    f32 fn_801860E4(Vec4 *);
    void fn_801863D0(Vec4 *, f32);
    void fn_80185D60(Vec4 *, Vec4 *, Vec4 *);
    void fn_8003CA28(Obj *, Obj *);
    void fn_80040B94(Level *);
    void fn_8003CA68(Entity *, Vec4 *, f32 *);
    s32 fn_8003FCAC(Path *, Vec4 *, f32);
    void fn_8012D96C(Grid *, Vec4 *, IVec2 *);
    s32 fn_8012D044(s32, IVec2 *);
    void fn_8012D058(s32, s32, IVec2 *);
    void fn_8012D550(Map *, IVec2 *, Vec2 *);
    void fn_8012D910(Map *, Vec4 *, IVec2 *);
    s32 fn_8001B9B0(void *, s32 *, s32);
    extern u32 lbl_8026B90C;
    extern u32 lbl_8026B910;
    extern u32 lbl_8026BE90;
    extern Obj *lbl_801F1D2C[];
    inline void Map_ToLocal(Map *map, IVec2 *cell, IVec2 *out)
    {
        out->x = cell->x - map->origin.x;
        out->y = cell->y - map->origin.y;
    }
    Path *path = (Path *)arg1;
    Vec4 *pos = (Vec4 *)arg2;
    Vec4 target;
    union {
        Obj *list[4];
        Vec4 diff;
    } u;
    Entity *ent;

    fn_8004AED8(&target);

    if (lbl_8026B910 + 5 <= lbl_8026BE90 && lbl_8026B90C > 1) {
        Entity *prev;
        Entity *e;
        u32 i, j, best;
        f32 min, dist;

        lbl_8026B910 = lbl_8026BE90;
        fn_80133DD8(u.list, lbl_801F1D2C, lbl_8026B90C * 4);
        prev = NULL;
        for (i = 0; i < lbl_8026B90C; i++) {
            Vec4 d;

            min = 3.40282347e+38f;
            best = i;
            for (j = i; j < lbl_8026B90C; j++) {
                e = u.list[j]->ent;
                if (i == 0) {
                    fn_80185E34(&d, &target, &e->pos);
                } else {
                    fn_80185E34(&d, &prev->pos, &e->pos);
                }
                dist = fn_801860E4(&d);
                if (dist < min) {
                    min = dist;
                    best = j;
                }
            }
            if (i != best) {
                Obj *tmp = u.list[i];
                u.list[i] = u.list[best];
                u.list[best] = tmp;
            }

            e = prev;
            prev = u.list[i]->ent;
            if (e != NULL && prev->level->grid == e->level->grid) {
                if (prev->prev != u.list[i - 1]) {
                    fn_80185E34(&d, &prev->pos, &e->pos);
                    if (fn_801860E4(&d) <= 250000.0f) {
                        IVec2 cell;

                        if (prev->prev != NULL) {
                            fn_8003CA28(prev->prev, u.list[i]);
                        } else {
                            fn_80040B94(prev->level);
                        }
                        if (e->next != NULL) {
                            fn_8003CA28(u.list[i - 1], e->next);
                        }
                        prev->prev = u.list[i - 1];
                        e->next = u.list[i];
                        fn_8012D96C(e->level->grid, &e->pos, &cell);
                        e->cells[0] = fn_8012D044(e->level->grid->width, &cell);
                    } else if (prev->prev != NULL) {
                        fn_8003CA28(prev->prev, u.list[i]);
                        prev->speed = prev->unk70 * 2.0f;
                    }
                }
            } else if (prev->prev != NULL) {
                fn_8003CA28(prev->prev, u.list[i]);
                prev->speed = prev->unk70 * 1.5f;
            }
        }
    }

    ent = ((Obj *)arg0)->ent;
    if (ent->prev != NULL) {
        Entity *other;

        fn_8003CA68(ent, pos, radius);
        other = ent->prev->ent;
        path->count = 0;
        while (other->head != other->tail) {
            IVec2 cell;
            IVec2 local;

            fn_8012D058(other->level->grid->width, other->cells[other->head], &cell);
            Map_ToLocal(&path->map, &cell, &local);
            path->cells[path->count++] = fn_8012D044(path->map.width, &local);
            other->head = (other->head + 1) % 300;
        }
        if (path->count != 0) {
            IVec2 cell;
            Vec2 world;
            IVec2 goal;

            fn_8012D058(path->map.width, path->cells[path->count - 1], &cell);
            fn_8012D550(&path->map, &cell, &world);
            path->x = world.x;
            path->z = world.y;
            path->count = fn_8001B9B0(path->unk28, path->cells, path->count);
            fn_8012D910(&path->map, &ent->pos, &goal);
            return path->cells[path->count - 1] == goal.x + goal.y * path->map.width ? 4 : 0;
        }
        goto fail;
    } else {
        Vec4 *src = &target;
        Vec4 *epos = &ent->pos;

        pos->x = src->x;
        pos->y = src->y;
        pos->z = src->z;
        *radius = ent->unk78;
        for (;;) {
            s32 result = fn_8003FCAC(path, pos, *radius);

            if (result != 2) {
                IVec2 goal;

                fn_8012D910(&path->map, epos, &goal);
                return path->cells[path->count - 1] == goal.x + goal.y * path->map.width ? 4 : result;
            }
            fn_80185E34(&u.diff, pos, epos);
            if (!(fn_801860E4(&u.diff) <= *radius * *radius)) {
                fn_801863D0(&u.diff, 0.75f);
                fn_80185D60(pos, epos, &u.diff);
            } else {
            fail:
                return 2;
            }
        }
    }
}
