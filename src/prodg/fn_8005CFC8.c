#include "common.h"

typedef struct { float x, y, z; } V3;
typedef struct { float x, y, z, w; } V4;
typedef struct { float x, y; } V2;
typedef struct { float m[16]; } Mat44;
typedef struct { unsigned int start; unsigned int end; float rate; } Anim;
typedef struct { int state; char unk4[0x1c0]; int unk1C4; char unk1C8[0x68]; int unk230; char unk234[0x110]; int unk344; char unk348[0x2c]; int unk374; } Player;
typedef struct { char unk0[0x2c]; int model; char unk30[0x34]; char anim[0x9c]; Player *player; } Object;
typedef struct { char unk0[0x34]; float height; } CamCfg;
typedef struct { char unk0[0x13]; unsigned char type; char unk14; unsigned char sub; } Trigger;
typedef struct { char unk0[0x10]; short unk10; char unk12[6]; } Entry;
typedef struct { char unk0[0x10]; Entry *entries; } Level;
extern Object *lbl_8026BE9C;
extern V3 lbl_801F1FF4;
extern V3 lbl_801F2004;
extern V3 lbl_801F2024;
extern V3 lbl_801F0708;
extern Mat44 lbl_801F1FB4;
extern CamCfg *lbl_8026B970;
extern float lbl_8026B97C;
extern float lbl_8026B9A8;
extern float lbl_8026B9AC;
extern int lbl_8026B8E8;
extern int lbl_8026C218;
extern int lbl_8026C1A8;
extern Level *lbl_8026BEAC;
extern Trigger *lbl_8026BEC0;
extern void fn_80186980(Mat44 *);
extern void fn_80187F98(Mat44 *, V3 *, V3 *, float);
extern void fn_801700B4(int, float **);
extern void fn_80187264(V4 *, V4 *, Mat44 *);
extern Anim *fn_800AE1D0(Object *, const char *, int);
extern void fn_8005B7B0(V4 *, V3 *, float);
extern void fn_80185E34(V4 *, V3 *, V3 *);
extern void fn_801864E4(V4 *, V4 *);
extern void fn_80186174(V4 *);
extern void fn_80185E90(V4 *);
extern void fn_80185DC8(V4 *, V3 *);
extern void fn_801884C4(Mat44 *, V4 *, V4 *, float);
extern void fn_8018702C(V4 *, Mat44 *);
extern void fn_80185D18(void *, void *);
extern void fn_801863D0(V3 *, float);
extern float fn_801860D0(V2 *);
extern void fn_8005B814(Mat44 *, V3 *, V3 *);
extern void fn_8016FB30(int, Mat44 *, int);
extern int fn_800CCFC4(void);
extern void fn_800B39CC(char *, int, int, int, float, float);
extern void fn_8005B068(int);
extern void fn_80093948(int, int);
extern void fn_80022C34(const char *);
extern void fn_80170440(int, int);

static inline void vecCopy(float *d, float *s)
{
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}

static inline void vecSet(V4 *v, float x, float y, float z)
{
    v->x = x;
    v->y = y;
    v->z = z;
}

static inline void vec4Set(V4 *v, float x, float y, float z, float w)
{
    v->x = x;
    v->y = y;
    v->z = z;
    v->w = w;
}

static inline void mtxCopy(Mat44 *d, Mat44 *s)
{
    d->m[0] = s->m[0];
    d->m[1] = s->m[1];
    d->m[2] = s->m[2];
    d->m[3] = s->m[3];
    d->m[4] = s->m[4];
    d->m[5] = s->m[5];
    d->m[6] = s->m[6];
    d->m[7] = s->m[7];
    d->m[8] = s->m[8];
    d->m[9] = s->m[9];
    d->m[10] = s->m[10];
    d->m[11] = s->m[11];
    d->m[12] = s->m[12];
    d->m[13] = s->m[13];
    d->m[14] = s->m[14];
    d->m[15] = s->m[15];
}

void fn_8005CFC8(int smooth)
{
    Mat44 mtx;
    Mat44 view;
    V4 a, b, target;
    float *node;
    V2 dist;
    Player *player = lbl_8026BE9C->player;
    float roll;
    float blend;
    Anim *sound;

    fn_80186980(&mtx);
    fn_80186980(&view);
    fn_80187F98(&view, &lbl_801F1FF4, &lbl_801F2004, 0.0f);
    vecCopy(&view.m[12], &lbl_801F1FF4.x);
    fn_801700B4(lbl_8026BE9C->model, &node);
    a.x = lbl_801F2004.x;
    a.y = lbl_801F2004.y;
    a.z = lbl_801F2004.z;
    a.y -= lbl_8026B970->height * 2.0f;
    a.w = 1.0f;
    fn_80187264(&target, &a, &view);
    a.y += target.z * 0.7f / lbl_8026B97C;
    vecCopy(&b.x, &node[12]);
    b.y += lbl_8026B970->height * 2.0f;
    b.w = 1.0f;
    fn_80187264(&target, &b, &view);
    b.y -= target.z * 0.85f / lbl_8026B97C;
    if (b.y > a.y) {
        vec4Set(&target, b.x, b.y, b.z, b.w);
    } else {
        vec4Set(&target, a.x, a.y, a.z, a.w);
    }
    fn_80186980(&view);
    roll = 0.0f;
    switch (player->state) {
    case 0xf: {
        Anim *anim = fn_800AE1D0(lbl_8026BE9C, "AnimationFramesClamberUp", 0);
        float frac = (anim->end - anim->start) / anim->rate;
        if (player->unk374 == 1) {
            fn_8005B7B0(&target, &lbl_801F1FF4, frac);
        }
        break;
    }
    case 0x1c:
        lbl_8026B9A8 = target.y;
    case 0x1d:
        if (lbl_8026B9AC < 1.0f) {
            lbl_8026B9AC += 0.05f;
        } else {
            lbl_8026B9AC = 1.0f;
        }
        target.y = lbl_8026B9A8 - (lbl_8026B9A8 - (node[13] + 50.0f)) * lbl_8026B9AC;
        break;
    default:
        if (lbl_8026B9AC > 0.0f) {
            lbl_8026B9AC -= 0.05f;
            target.y -= (target.y - (node[13] + 50.0f)) * lbl_8026B9AC;
        } else {
            lbl_8026B9AC = 0.0f;
            fn_80185E34(&a, &lbl_801F2004, &lbl_801F1FF4);
            vecSet(&b, 0.0f, 1.0f, 0.0f);
            fn_801864E4(&a, &b);
            fn_80186174(&a);
            fn_80185E90(&b);
            fn_80185DC8(&target, &lbl_801F1FF4);
            fn_801884C4(&view, &a, &b, roll);
            fn_8018702C(&target, &view);
            fn_80185D18(&target, &lbl_801F1FF4);
        }
        break;
    }
    blend = 1.0f;
    switch (player->state) {
    case 10:
    case 11:
        blend = 0.0f;
        break;
    case 14:
    case 15:
        blend = 4.0f;
        break;
    }
    if (smooth) {
        fn_801863D0(&lbl_801F2024, blend);
        fn_80185D18(&lbl_801F2024, &target);
        fn_801863D0(&lbl_801F2024, 1.0f / (blend + 1.0f));
    } else {
        vecCopy(&lbl_801F2024.x, &target.x);
    }
    dist.x = lbl_801F1FF4.x - lbl_801F2024.x;
    dist.y = lbl_801F1FF4.z - lbl_801F2024.z;
    if (fn_801860D0(&dist) < (lbl_801F1FF4.y - lbl_801F2024.y) * 0.001f) {
        mtxCopy(&mtx, &lbl_801F1FB4);
        vecCopy(&mtx.m[12], &lbl_801F1FF4.x);
    } else {
        fn_8005B814(&mtx, &lbl_801F2024, &lbl_801F1FF4);
        mtxCopy(&lbl_801F1FB4, &mtx);
    }
    fn_8016FB30(lbl_8026C218, &mtx, 1);
    if (lbl_8026BEAC->entries[lbl_8026C1A8].unk10 != 0 && fn_800CCFC4() != 0
        && (lbl_8026BEC0 == 0 || lbl_8026BEC0->type == 0x30 || lbl_8026BEC0->type == 0x35
            || (lbl_8026BEC0->type == 5 && lbl_8026BEC0->sub == 3))) {
        vecCopy(&lbl_801F0708.x, &node[12]);
        lbl_8026B8E8 = 0;
        switch (player->state) {
        case 0x11:
            if (player->unk344 == 1) {
                sound = fn_800AE1D0(lbl_8026BE9C, "animationframestread", 0);
                fn_800B39CC(lbl_8026BE9C->anim, 2, sound->start, sound->end, sound->rate, 0.2f);
                fn_8005B068(2);
            }
            break;
        case 3:
        case 0x15:
            sound = fn_800AE1D0(lbl_8026BE9C, "animationframesstand", 0);
            fn_800B39CC(lbl_8026BE9C->anim, 2, sound->start, sound->end, sound->rate, 0.2f);
            fn_8005B068(2);
            break;
        }
        {
            Player *p = lbl_8026BE9C->player;
            fn_80093948(0, 1);
            fn_80022C34("nightvisionloop");
            fn_80170440(p->unk230, 0);
            p->unk1C4 = 0;
        }
    }
}
