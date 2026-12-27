#include "common.h"

typedef struct {
    float pos[3];
    char pad0C[4];
    void *source;
    char pad14[4];
    float scale;
    char pad1C[8];
    char active;
    int type;
} Hit24CB8;
typedef struct {
    char pad00[0x12];
    unsigned char group;
    unsigned char kind;
    char pad14[0x18];
    int node;
    char pad30[0x10];
    float pos[3];
    char pad4C[0xBC];
    int unk108;
    char pad10C[0x34];
    Hit24CB8 hit;
} Obj24CB8;
typedef struct {
    char pad00[0x38];
    char *name;
} Named24CB8;
typedef struct {
    char pad00[4];
    Named24CB8 *part;
    Obj24CB8 *obj;
} Arg24CB8;
extern void *lbl_8026BE9C;
extern void *lbl_8026C6C0;
extern Obj24CB8 *lbl_8026BEE4;
extern void fn_801700B4(int, void **);
extern void fn_80187210(float *, void *);
extern int fn_80003E3C(Obj24CB8 *);
extern int fn_80024700(float *, float *, Obj24CB8 *);
extern int fn_800247B0(float *, float *, Named24CB8 *);
extern void fn_80133F68(void *, int, int);
extern void fn_80022C84(void);
extern void fn_8012F8AC(void *, Obj24CB8 *, void *);
extern void fn_8010B408(int, float, float);
extern void fn_8000ED2C(Obj24CB8 *, int, int);
extern int fn_80133FFC(const char *, const char *);
extern void fn_800E0CD4(Obj24CB8 *);

void fn_80024CB8(Arg24CB8 *o, Obj24CB8 **arr, float *from, float *to)
{
    float v[4];
    void *m;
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
            return;
        }
        if (fn_80024700(from, to, o->obj)) {
            Obj24CB8 *obj = o->obj;
            Hit24CB8 *hit = &obj->hit;

            fn_80133F68(hit, 0, 0x2C);
            hit->active = 1;
            hit->source = lbl_8026BE9C;
            hit->type = 2;
            copyVec(obj->hit.pos, v);
            hit->scale = 1.0f;
            arr[i] = o->obj;
            fn_80022C84();
            fn_8012F8AC(lbl_8026C6C0, o->obj, lbl_8026BE9C);
            fn_8010B408(0, 60.0f, 0.2f);
        }
    } else if (o->obj->group == 0xB) {
        if (fn_80024700(from, to, o->obj)) {
            fn_8000ED2C(o->obj, 1, 2);
            arr[i] = o->obj;
            fn_80022C84();
            fn_8012F8AC(lbl_8026C6C0, o->obj, lbl_8026BE9C);
        }
    } else if (o->obj->kind == 0x4F) {
        if (fn_80024700(from, to, o->obj)) {
            *(i + arr) = o->obj;
            fn_80022C84();
            lbl_8026BEE4 = o->obj;
        }
    } else if (o->obj->kind == 4) {
        if (o->obj->unk108 == 0x15 && fn_80024700(from, to, o->obj)) {
            *(i + arr) = o->obj;
            fn_80022C84();
            lbl_8026BEE4 = o->obj;
        }
    } else if (o->obj->kind == 0x45) {
        if (o->part != 0 && fn_800247B0(from, to, o->part)) {
            if (fn_80133FFC(o->part->name, "steam_engine_chimney1") == 0
                || fn_80133FFC(o->part->name, "steam_engine_chimney2") == 0
                || fn_80133FFC(o->part->name, "steam_engine_chimney3") == 0) {
                Obj24CB8 *obj = o->obj;
                Hit24CB8 *hit = &obj->hit;

                fn_80133F68(hit, 0, 0x2C);
                hit->active = 1;
                hit->source = lbl_8026BE9C;
                hit->type = 2;
                copyVec(obj->hit.pos, v);
                hit->scale = 1.0f;
                arr[i] = o->obj;
                fn_80022C84();
                fn_8012F8AC(lbl_8026C6C0, o->obj, lbl_8026BE9C);
                fn_8010B408(0, 60.0f, 0.2f);
            }
        }
    } else {
        if (fn_80024700(from, to, o->obj)) {
            fn_800E0CD4(o->obj);
        }
    }
}
