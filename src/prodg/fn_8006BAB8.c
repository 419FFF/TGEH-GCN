#include "common.h"

typedef struct {
    float x, y, z, w;
} Vec4_8006BAB8;

typedef struct {
    Vec4_8006BAB8 v[4];
} Tri_8006BAB8;

typedef struct {
    float m[4][4];
} Mtx44_8006BAB8;

typedef struct {
    float m[3][4];
} Mtx_8006BAB8;

typedef struct {
    char pad0[0x13];
    unsigned char kind;
    unsigned char type;
    char pad15[0x2C - 0x15];
    void* model;
    char pad30[0xE0 - 0x30];
    int shape;
    Vec4_8006BAB8 center;
} Actor_8006BAB8;

typedef struct {
    void* obj;
    Actor_8006BAB8* actor;
    int unk8;
} Entry_8006BAB8;

typedef struct {
    int unk0;
    Entry_8006BAB8 entries[200];
    char pad[0x96C - 4 - 200 * 12];
    int count;
} World_8006BAB8;

typedef struct {
    Actor_8006BAB8* actor;
    void* obj;
    Tri_8006BAB8 tri;
    Vec4_8006BAB8 pos;
} Hit_8006BAB8;

extern void* lbl_8026A4E4;

void fn_8016FFF0(void*, void*);
void fn_80187264(Vec4_8006BAB8*, Vec4_8006BAB8*, void*);
void fn_80187210(Vec4_8006BAB8*, void*);
int fn_8016E520(void*, Vec4_8006BAB8*, Vec4_8006BAB8*, Vec4_8006BAB8*, int, Tri_8006BAB8*);
int fn_80162074(Vec4_8006BAB8*, Vec4_8006BAB8*, void*, Vec4_8006BAB8*);
float fn_80185FA8(Vec4_8006BAB8*, Vec4_8006BAB8*);
void fn_80133F68(void*, int, int);

int fn_8006BAB8(Vec4_8006BAB8* from, Vec4_8006BAB8* to, World_8006BAB8* world, Hit_8006BAB8* out, int flag)
{
    Vec4_8006BAB8 cur;
    int found = 0;
    int i;

    inline void set(Vec4_8006BAB8* d, float x, float y, float z, float w)
    {
        d->x = x;
        d->y = y;
        d->z = z;
        d->w = w;
    }

    inline void copy(Vec4_8006BAB8* d, Vec4_8006BAB8* s)
    {
        d->x = s->x;
        d->y = s->y;
        d->z = s->z;
    }

    set(&cur, to->x, to->y, to->z, to->w);

    for (i = 0; i != world->count; i++) {
        if (world->entries[i].obj) {
            if (world->entries[i].obj != lbl_8026A4E4) {
                Actor_8006BAB8* actor = world->entries[i].actor;

                if (actor == 0 || (actor->type == 1 && actor->kind != 12 && actor->kind != 66 && actor->kind != 33 && actor->kind != 36 && actor->kind != 13)) {
                    Mtx44_8006BAB8 mtx;
                    Vec4_8006BAB8 start;
                    Vec4_8006BAB8 end;
                    Vec4_8006BAB8 hit;
                    Tri_8006BAB8 tri;

                    fn_8016FFF0(world->entries[i].obj, &mtx);
                    fn_80187264(&start, from, &mtx);
                    fn_80187264(&end, &cur, &mtx);
                    if (fn_8016E520(world->entries[i].obj, &start, &end, &hit, 0, &tri)) {
                        fn_80187210(&hit, &mtx);
                        fn_80187210(&tri.v[0], &mtx);
                        fn_80187210(&tri.v[1], &mtx);
                        fn_80187210(&tri.v[2], &mtx);
                        copy(&cur, &hit);
                        out->tri = tri;
                        found = 1;
                        out->actor = world->entries[i].actor;
                        out->obj = world->entries[i].obj;
                    }
                }
            }
        } else {
            int type = world->entries[i].actor->type;
            int ok = type == 2;

            if (flag && type == 4) {
                ok = 1;
            }
            if (ok) {
                Vec4_8006BAB8 hit;
                Mtx_8006BAB8 mtx;
                Vec4_8006BAB8 center;
                Vec4_8006BAB8 start;
                Vec4_8006BAB8 end;
                Vec4_8006BAB8 tmp;

                fn_8016FFF0(world->entries[i].actor->model, &mtx);
                copy(&tmp, &world->entries[i].actor->center);
                fn_80187210(&tmp, &mtx);
                set(&center, tmp.x, tmp.y, tmp.z, tmp.w);
                fn_80187264(&start, from, &mtx);
                fn_80187264(&end, &cur, &mtx);
                switch (world->entries[i].actor->shape) {
                case 3:
                case 4:
                    if (fn_80162074(&start, &end, (char*)world->entries[i].actor + 0xF0, &hit) && !(fn_80185FA8(&start, &end) < 0.25f)) {
                        fn_80187210(&hit, &mtx);
                        found = 1;
                        copy(&cur, &hit);
                        fn_80133F68(&out->tri, 0, sizeof(out->tri));
                        out->actor = world->entries[i].actor;
                        out->obj = 0;
                    }
                    break;
                }
            }
        }
    }
    copy(&out->pos, &cur);
    return found;
}
