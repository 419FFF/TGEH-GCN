#include "common.h"

typedef struct {
    float x;
    float y;
    float z;
    float w;
} Vec1AF44;

typedef struct {
    float m[3][4];
} Mtx1AF44;

typedef struct {
    float m[4][4];
} Mtx44_1AF44;

typedef struct {
    int unk0;
    int unk4;
    float unk8;
} Anim1AF44;

typedef struct Obj1AF44 Obj1AF44;

typedef struct {
    Obj1AF44 *target;
    int unk4;
    Anim1AF44 *anim;
    int unkC;
    float timer;
    float scale;
    int unk18;
    int unk1C;
    int unk20;
} Data1AF44;

struct Obj1AF44 {
    char pad0[0x10];
    unsigned short flags;
    char pad12[0x1A];
    int unk2C;
    char unk30[0x20];
    float unk50;
    char pad54[0x10];
    char unk64[0x8C];
    char unkF0[0x10];
    Data1AF44 *data;
    char pad104[0x60];
    unsigned char unk164;
};

typedef struct {
    char pad0[0x10];
    Obj1AF44 *obj;
    char pad14[8];
    float damage;
    char pad20[4];
    unsigned char active;
    char pad25[3];
    int unk28;
} Hit1AF44;

typedef struct {
    char pad0[0x2C];
    int unk2C;
    char pad30[0xB4];
    Vec1AF44 pos;
    char padF4[0x4C];
    Hit1AF44 hit;
} Player1AF44;

extern Player1AF44 *lbl_8026BE9C;
extern float lbl_8026A710;
extern void fn_8016FFF0(int, void *);
extern void fn_801873BC(Mtx1AF44 *, float);
extern void fn_8016FB30(int, Mtx1AF44 *, int);
extern void fn_8016FEC0(int);
extern void fn_801863D0(void *, float);
extern void fn_8015D940(int);
extern void fn_8015D95C(int);
extern void fn_800B31A8(int, int, int, int, float, float);
extern void fn_800B39CC(void *, int, int, int, float, float);
extern int fn_80003E3C(Player1AF44 *);
extern int fn_8002485C(Vec1AF44 *, Player1AF44 *, int, float, float);
extern void *fn_80133F68(void *, int, int);
extern void fn_80187170(Hit1AF44 *, Vec1AF44 *, Mtx44_1AF44 *);
extern float *fn_800AE1D0(Obj1AF44 *, const char *, int);

static inline int find1AF44(Vec1AF44 *out, float t, float base) {
    return fn_8002485C(out, lbl_8026BE9C, 0, t * 200.0f + base, base);
}

static inline float min1AF44(float a, float b) {
    return a >= b ? b : a;
}

static inline void copy1AF44(Vec1AF44 *dst, Vec1AF44 *src) {
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
}

void fn_8001AF44(Obj1AF44 *obj) {
    Data1AF44 *data = obj->data;
    Mtx1AF44 mtx;

    if (!data->unk20) {
        if (!(obj->flags & 0x200)) {
            return;
        }
        fn_8016FFF0(obj->unk2C, &mtx);
        fn_801873BC(&mtx, data->scale);
        fn_8016FB30(obj->unk2C, &mtx, 0);
        fn_8016FEC0(obj->unk2C);
        fn_801863D0(obj->unkF0, data->scale);
        fn_801863D0(obj->unk30, data->scale);
        obj->unk50 *= data->scale;
        data->unk20 = 1;
    }
    if (data->unk1C) {
        if (!data->unk18) {
            data->unk18 = 1;
            fn_8015D940(data->unk4);
            data->timer = 0.0f;
            fn_800B31A8(data->unkC, 2, 0, 0xFFFF, 24.0f, 0.2f);
        } else {
            data->timer = 1.0f;
        }
        data->unk1C = 0;
    }
    if (data->unk18) {
        data->timer += lbl_8026A710;
        if (data->timer > 4.0f) {
            fn_8015D95C(data->unk4);
            data->unk18 = 0;
            fn_800B39CC(obj->unk64, 2, data->anim->unk0, data->anim->unk4, data->anim->unk8, 0.2f);
        } else if (!fn_80003E3C(lbl_8026BE9C)) {
            Vec1AF44 out;

            fn_8016FFF0(data->target->unk2C, &mtx);
            if (find1AF44(&out, min1AF44(data->timer, 1.0f), 50.0f)) {
                Vec1AF44 pos;
                Mtx44_1AF44 m;
                float *prop;

                fn_80133F68(&lbl_8026BE9C->hit, 0, sizeof(Hit1AF44));
                lbl_8026BE9C->hit.active = 1;
                lbl_8026BE9C->hit.obj = obj;
                lbl_8026BE9C->hit.unk28 = 10;
                copy1AF44(&pos, &lbl_8026BE9C->pos);
                fn_8016FFF0(lbl_8026BE9C->unk2C, &m);
                fn_80187170(&lbl_8026BE9C->hit, &pos, &m);
                prop = fn_800AE1D0(obj, "AttackDamage", 0);
                if (prop) {
                    lbl_8026BE9C->hit.damage = *prop;
                }
            }
        }
    }
    obj->unk164 = 0;
}
