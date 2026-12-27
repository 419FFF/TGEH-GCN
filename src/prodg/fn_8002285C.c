#include "common.h"

typedef struct {
    float x;
    float y;
    float z;
    float w;
} Vec2285C;

typedef struct {
    Vec2285C row[4];
} Mtx2285C;

typedef struct {
    int m[16];
} Tri2285C;

typedef struct {
    int unk0[2];
    Vec2285C tri[4];
    Vec2285C point;
} Hit2285C;

typedef struct {
    char pad0[0xE4];
    Vec2285C pos;
    char padF4[4];
    float radius;
} Player2285C;

typedef struct {
    int state;
    Mtx2285C unk4;
    char pad44[0x84];
    Mtx2285C unkC8;
    char pad108[0x314];
    Mtx2285C unk41C;
} Obj2285C;

typedef struct {
    float value;
    int unk4[5];
} Button2285C;

typedef struct {
    int unk0[4];
    Button2285C *buttons;
} Pad2285C;

extern Pad2285C *lbl_8026BEAC;
extern int lbl_8026C148;
extern int lbl_8026C14C;
extern int lbl_8026C218;
extern char lbl_801F1094[];
extern Tri2285C lbl_801F0CF4;
extern void fn_80187210(Vec2285C *, Mtx2285C *);
extern void fn_8018702C(Vec2285C *, Mtx2285C *);
extern void fn_80185D18(Vec2285C *, Vec2285C *);
extern int fn_8006BAB8(Vec2285C *, Vec2285C *, void *, Hit2285C *, int);
extern void fn_8016FFF0(int, Mtx2285C *);
extern void fn_8018710C(Vec2285C *, Mtx2285C *);
extern void fn_80186174(Vec2285C *);
extern int fn_800B01EC(void);
extern void fn_80186980(Mtx2285C *);
extern void fn_80185E34(Vec2285C *, Vec2285C *, Vec2285C *);
extern void fn_80186508(Vec2285C *, Vec2285C *, Vec2285C *);
extern void fn_80186448(Vec2285C *, Vec2285C *, float);
extern void fn_80186FB0(Vec2285C *, Mtx2285C *, Mtx2285C *);

static inline void copy2285C(Vec2285C *dst, Vec2285C *src) {
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
}

static inline void set2285C(Vec2285C *v, float x, float y, float z) {
    v->x = x;
    v->y = y;
    v->z = z;
}

static inline void normal2285C(Vec2285C *tri, Vec2285C *out) {
    Vec2285C e1;
    Vec2285C e2;

    fn_80185E34(&e1, &tri[1], &tri[0]);
    fn_80185E34(&e2, &tri[2], &tri[0]);
    fn_80186508(out, &e1, &e2);
    fn_80186174(out);
}

static inline void place2285C(Obj2285C *obj, Vec2285C *point) {
    Vec2285C tmp;

    copy2285C(&obj->unk41C.row[3], point);
    obj->unk41C.row[3].y = obj->unk4.row[3].y;
    fn_80186FB0(&tmp, &obj->unkC8, &obj->unk41C);
    obj->unk41C.row[3].x -= tmp.x;
    obj->unk41C.row[3].z -= tmp.z;
}

int fn_8002285C(Player2285C *player, Obj2285C *obj) {
    Hit2285C hit;
    Vec2285C a;
    Vec2285C b;
    Vec2285C dir;
    Mtx2285C mtx;
    Vec2285C normal;
    char *world;

    copy2285C(&a, &player->pos);
    world = lbl_801F1094;
    fn_80187210(&a, &obj->unk4);
    set2285C(&b, 0.0f, 0.0f, player->radius * 2.0f);
    fn_8018702C(&b, &obj->unk4);
    fn_80185D18(&b, &a);
    if (fn_8006BAB8(&a, &b, world, &hit, 0)) {
        dir.x = lbl_8026BEAC->buttons[lbl_8026C148].value;
        dir.z = lbl_8026BEAC->buttons[lbl_8026C14C].value;
        dir.y = 0.0f;
        if (dir.x != 0.0f || dir.z != 0.0f) {
            fn_8016FFF0(lbl_8026C218, &mtx);
            fn_8018702C(&dir, &mtx);
            fn_8018710C(&dir, &obj->unk4);
            dir.y = 0.0f;
            fn_80186174(&dir);
            if (dir.z > 0.0f) {
                lbl_801F0CF4 = *(Tri2285C *)hit.tri;
                if (*(int *)&hit.tri[3].w == 0x10 && (fn_800B01EC() & 0x100)) {
                    fn_80186980(&obj->unk41C);
                    set2285C(&obj->unk41C.row[1], 0.0f, 1.0f, 0.0f);
                    normal2285C(hit.tri, &normal);
                    normal.y = 0.0f;
                    fn_80186174(&normal);
                    fn_80186448(&obj->unk41C.row[2], &normal, -1.0f);
                    fn_80186508(&obj->unk41C.row[0], &obj->unk41C.row[1], &obj->unk41C.row[2]);
                    fn_80186174(&obj->unk41C.row[0]);
                    place2285C(obj, &hit.point);
                    return 1;
                }
            }
        }
    }
    return 0;
}
