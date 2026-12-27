#include "common.h"

typedef struct Obj2496C Obj2496C;
typedef struct {
    float pos[3];
    char pad0C[4];
    void *source;
    char pad14[4];
    float scale;
    char pad1C[8];
    char active;
    int type;
} Hit2496C;
struct Obj2496C {
    char pad00[0xC];
    char *name;
    char pad10[2];
    unsigned char group;
    unsigned char kind;
    char pad14[8];
    char **unk1C;
    char pad20[0xC];
    int node;
    char pad30[0x10];
    float pos[3];
    char pad4C[0xF4];
    Hit2496C hit;
};
typedef struct {
    char pad00[8];
    Obj2496C *obj;
} Arg2496C;
extern void *lbl_8026BE9C;
extern void *lbl_8026C6C0;
extern void fn_801700B4(int, void **);
extern void fn_80187210(float *, void *);
extern int fn_80003E3C(Obj2496C *);
extern int fn_8002485C(float *, float, float, Obj2496C *, float *);
extern void fn_80133F68(void *, int, int);
extern void fn_80022C84(void);
extern void fn_8012F8AC(void *, Obj2496C *, void *);
extern void fn_8010B408(int, float, float);
extern void fn_8000ED2C(Obj2496C *, int, int);
extern int fn_80133FFC(const char *, const char *);
extern void fn_8011BE2C(Obj2496C *, const char *);
extern void fn_800E0CD4(Obj2496C *);
extern void fn_801BBBA0(const char *, ...);

void fn_8002496C(Arg2496C *o, Obj2496C **arr, float *from, float range, int type, float height)
{
    float v[4];
    void *m;
    float dist;
    int i;
    inline void copyVec(float *d, float *s) { d[0] = s[0]; d[1] = s[1]; d[2] = s[2]; }

    if (o->obj == 0) {
        return;
    }
    fn_801700B4(o->obj->node, &m);
    copyVec(v, o->obj->pos);
    fn_80187210(v, m);
    i = 0;
    while (arr[i] != 0) {
        if (arr[i] == o->obj) {
            return;
        }
        i++;
        if (i == 10) {
            return;
        }
    }
    if (o->obj->kind == 0x19 || o->obj->kind == 0x26 || o->obj->kind == 0x4B || o->obj->kind == 0x17 || o->obj->kind == 5) {
        if (fn_80003E3C(o->obj)) {
            fn_801BBBA0("HIT: %s [%d] (ignored)", o->obj->name, type);
            return;
        }
        if (fn_8002485C(from, range, height, o->obj, &dist)) {
            Obj2496C *obj = o->obj;
            Hit2496C *hit = &obj->hit;

            fn_80133F68(hit, 0, 0x2C);
            hit->active = 1;
            hit->source = lbl_8026BE9C;
            hit->type = type;
            copyVec(obj->hit.pos, v);
            hit->scale = 1.0f;
            arr[i] = o->obj;
            fn_80022C84();
            fn_8012F8AC(lbl_8026C6C0, o->obj, lbl_8026BE9C);
            fn_8010B408(0, 60.0f, 0.2f);
            fn_801BBBA0("HIT: %s [%d]", o->obj->name, type);
        } else {
            fn_801BBBA0("MISS: %s [%d]", o->obj->name, type);
        }
    } else if (o->obj->group == 0xB) {
        if (fn_8002485C(from, range, height, o->obj, 0)) {
            fn_8000ED2C(o->obj, 1, type);
            arr[i] = o->obj;
            if (o->obj != 0 && *o->obj->unk1C != 0 && fn_80133FFC(*o->obj->unk1C, "gridcover.lvl") == 0) {
                if (type == 4 || type == 5) {
                    fn_8011BE2C(o->obj, "SFX_Break");
                }
            } else {
                fn_80022C84();
            }
            fn_8012F8AC(lbl_8026C6C0, o->obj, lbl_8026BE9C);
            fn_8010B408(0, 60.0f, 0.2f);
            fn_801BBBA0("HIT: %s [%d]", o->obj->name, type);
        } else {
            fn_801BBBA0("MISS: %s [%d]", o->obj->name, type);
        }
    } else if (o->obj->kind == 0x27) {
        if (fn_8002485C(from, range, height, o->obj, 0)) {
            Hit2496C *hit;

            arr[i] = o->obj;
            hit = &o->obj->hit;
            fn_80133F68(hit, 0, 0x2C);
            hit->active = 1;
            hit->type = type;
        }
    } else {
        if (fn_8002485C(from, range, height, o->obj, 0)) {
            fn_800E0CD4(o->obj);
        }
    }
}
