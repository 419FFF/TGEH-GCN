#include "common.h"

typedef struct { float x, y, z; } Vec3_CDE28;
typedef struct {
    char pad0[0x2C];
    int unk2C;
} Node_CDE28;
typedef struct {
    Node_CDE28 *node;
    int unk4;
    float mtx[3][4];
    Vec3_CDE28 pos;
} Beam_CDE28;
typedef struct {
    char pad0[0x150];
    int unk150;
    char pad154[0x1744 - 0x154];
    Beam_CDE28 beam;
    char pad1788[0x17D0 - 0x1788];
    int unk17D0;
    float timer;
} Laser_CDE28;
typedef struct {
    char pad0[8];
    float mtx[3][4];
    Vec3_CDE28 unk38;
    char pad44[0x78 - 0x44];
    Vec3_CDE28 unk78;
    char pad84[0xC0 - 0x84];
    Vec3_CDE28 unkC0;
    char padCC[0x124 - 0xCC];
    float angle;
} Actor_CDE28;
typedef struct {
    Vec3_CDE28 pos;
    int padC;
    int unk10;
    int unk14;
    float unk18;
    char pad1C[8];
    u8 unk24;
    int unk28;
} Hit_CDE28;
typedef struct {
    char pad0[0x2C];
    int camera;
    char pad30[0x140 - 0x30];
    Hit_CDE28 hit;
} Game_CDE28;

extern Laser_CDE28 *lbl_8026C2BC;
extern Game_CDE28 *lbl_8026BE9C;
extern float lbl_8026A710;
extern float lbl_8026C2C0;
extern int lbl_8026A8C0;
extern void fn_80185E34(void *, void *, void *);
extern void fn_8018702C(void *, void *);
extern void fn_80185D18(void *, void *);
extern void fn_800F0988(void *, int);
extern void fn_801878C8(void *, float, float, float);
extern void fn_801869D4(void *, void *, void *);
extern void fn_800CDBD8(void);
extern void fn_800CDC18(void);
extern void fn_8016FFF0(int, void *);
extern float fn_80185F04(void *, void *);
extern void fn_80186980(void *);
extern void fn_80187790(void *, float);
extern void fn_801863D0(void *, float);
extern int fn_8003C84C(void);
extern void *fn_800ADFD8(const char *);
extern void fn_8011BE2C(void *, const char *);
extern void fn_8016FB30(int, void *, int);
extern void fn_8016FEC0(int);

void fn_800CDE28(Actor_CDE28 *self)
{
    Laser_CDE28 *laser = lbl_8026C2BC;
    Vec3_CDE28 v;
    float a[4][4];
    float b[4][4];
    float cam[4][4];
    float rot[4][4];
    Vec3_CDE28 dir;
    Beam_CDE28 *beam;
    float oldY;
    int hit;

    inline void vecCopy(Vec3_CDE28 *dst, const Vec3_CDE28 *src)
    {
        dst->x = src->x;
        dst->y = src->y;
        dst->z = src->z;
    }
    inline void mtxCopyRot(float (*dst)[4], float (*src)[4])
    {
        dst[0][0] = src[0][0];
        dst[0][1] = src[0][1];
        dst[0][2] = src[0][2];
        dst[1][0] = src[1][0];
        dst[1][1] = src[1][1];
        dst[1][2] = src[1][2];
        dst[2][0] = src[2][0];
        dst[2][1] = src[2][1];
        dst[2][2] = src[2][2];
    }

    fn_80185E34(&v, &self->unkC0, &self->unk78);
    fn_8018702C(&v, self->mtx);
    fn_80185D18(&v, &self->unk38);
    v.y += 40.0f;
    beam = &laser->beam;
    vecCopy(&beam->pos, &v);
    fn_800F0988(beam->mtx, beam->node->unk2C);
    mtxCopyRot(beam->mtx, self->mtx);
    fn_801878C8(beam->mtx, 0.0f, self->angle - 1.5707964f, 0.0f);
    fn_801878C8(a, 1.5707964f, 0.0f, 0.0f);
    fn_801878C8(b, 0.0f, self->angle - 1.5707964f, 0.0f);
    fn_801869D4(beam->mtx, a, b);

    if (laser->unk17D0 == 0) {
        laser->timer -= lbl_8026A710;
        if (laser->timer < 0.0f) {
            fn_800CDBD8();
            lbl_8026C2C0 = 0.0f;
        }
    }

    hit = 0;
    fn_8016FFF0(lbl_8026BE9C->camera, cam);
    oldY = cam[3][1];
    cam[3][1] = v.y;
    {
        float dist = fn_80185F04(cam[3], &v);

        fn_80186980(rot);
        fn_80187790(rot, self->angle);
        vecCopy(&dir, (Vec3_CDE28 *)rot[2]);
        fn_801863D0(&dir, dist);
    }
    fn_80185D18(&dir, &v);
    {
        float miss = fn_80185F04(&dir, cam[3]);

        if (!fn_8003C84C() && oldY < v.y && miss < 50.0f && laser->unk17D0 != 0) {
            hit = 1;
            if (++lbl_8026A8C0 > 5) {
                Hit_CDE28 *h = &lbl_8026BE9C->hit;

                h->unk18 = 1.0f;
                h->unk24 = 1;
                h->unk10 = laser->unk150;
                h->unk28 = 0;
                vecCopy(&h->pos, (Vec3_CDE28 *)cam[3]);
                fn_800CDC18();
                if (lbl_8026C2C0 != 0.0f) {
                    fn_8011BE2C(fn_800ADFD8("totemwakko.laserhitsmetalemitter"), "SteamOff");
                    lbl_8026C2C0 = 0.0f;
                }
                laser->timer = 2.5f;
            }
        }
    }
    if (!hit)
        lbl_8026A8C0 = 0;

    beam->mtx[0][0] *= 2.5f;
    beam->mtx[0][1] *= 2.5f;
    beam->mtx[0][2] *= 2.5f;
    beam->pos.x += beam->mtx[0][0] * 200.0f;
    beam->pos.y += beam->mtx[0][1] * 200.0f;
    beam->pos.z += beam->mtx[0][2] * 200.0f;
    fn_8016FB30(beam->node->unk2C, beam->mtx, 0);
    fn_8016FEC0(beam->unk4);
}
