#include "common.h"

typedef struct {
    f32 x, y, z, w;
} Vec4BBEBC;

typedef struct {
    Vec4BBEBC m[4];
} MtxBBEBC;

typedef struct {
    f32 v;
} AngleBBEBC;

typedef struct {
    u8 pad0[0x2C];
    void **model;
    u8 pad30[0xA8];
    void *unkD8;
    u8 padDC[0x1BC];
    s32 unk298;
} ObjBBEBC;

typedef struct {
    u8 pad0[0x2C];
    void *model;
} LevelBBEBC;

extern LevelBBEBC *lbl_8026BF2C;
extern ObjBBEBC *lbl_8026C02C;
extern void *lbl_8026C030;
extern void *lbl_8026C034;
extern f32 lbl_8026C038;
extern f32 lbl_8026C03C;
extern s32 lbl_8026C040;
extern ObjBBEBC *lbl_8026C044;
extern ObjBBEBC *lbl_8026C048;
extern void *lbl_8026C04C;
extern void *lbl_8026C050;
extern ObjBBEBC *lbl_8026C054;
extern ObjBBEBC *lbl_8026C058;
extern void *lbl_8026C05C;
extern void *lbl_8026C060;
extern s32 lbl_8026C074;
extern f32 lbl_8026C080;
extern s32 lbl_8026C084;
extern ObjBBEBC *lbl_8026C088;
extern ObjBBEBC *lbl_8026C08C;
extern ObjBBEBC *lbl_8026C090;
extern u32 lbl_8026C5E0;
extern ObjBBEBC *lbl_80225FA8[];
extern Vec4BBEBC lbl_802156F0;
extern Vec4BBEBC lbl_80215700;
extern Vec4BBEBC lbl_80215710;
extern Vec4BBEBC lbl_80215720;
extern void *lbl_80215730[10];
extern MtxBBEBC lbl_80215758[10];
extern AngleBBEBC lbl_802159D8[10];
extern AngleBBEBC lbl_80215A00[10];
extern AngleBBEBC lbl_80215A28[10];

extern const char lbl_801C78E0[], lbl_801C78E8[], lbl_801C78EC[], lbl_801C78F0[], lbl_801C7908[];
extern const char lbl_801C790C[], lbl_801C7914[], lbl_801C7920[], lbl_801C792C[], lbl_801C793C[];
extern const char lbl_801C7948[], lbl_801C7950[], lbl_801C795C[], lbl_801C7968[], lbl_801C7970[];
extern const char lbl_801C7978[], lbl_801C7980[], lbl_801C7988[], lbl_801C7994[], lbl_801C799C[];
extern const char lbl_801C79A8[], lbl_801C79B4[], lbl_801C79B8[], lbl_801C79C4[], lbl_801C79CC[];
extern const char lbl_801C79D8[], lbl_801C79E4[], lbl_801C79F0[], lbl_801C79FC[], lbl_801C7A10[];
extern const char lbl_801C7A1C[], lbl_801C7A28[], lbl_801C7A34[], lbl_801C7A40[], lbl_801C7A4C[];
extern const char lbl_801C7A5C[], lbl_801C7A68[], lbl_801C7A74[], lbl_801C7A80[], lbl_801C7A8C[];
extern const char lbl_801C7A9C[], lbl_801C7AAC[], lbl_801C7ABC[], lbl_801C7ACC[], lbl_801C7ADC[];
extern const char lbl_801C7AEC[], lbl_801C7AFC[], lbl_801C7B0C[], lbl_801C7B1C[], lbl_801C7B2C[];
extern const char lbl_801C7B3C[], lbl_801C7B4C[], lbl_801C7B60[], lbl_801C7B6C[], lbl_801C7B7C[];
extern const char lbl_801C7B84[], lbl_801C7B8C[];

extern void *fn_80170404(void *, const char *, s32);
extern void fn_80170440(void *, s32);
extern void fn_8011A990(ObjBBEBC *);
extern void fn_8016EFA4(ObjBBEBC *, void *);
extern ObjBBEBC *fn_8011B664(const char *);
extern void fn_8016F350(void *, ObjBBEBC *, s32);
extern void fn_800AC0D0(ObjBBEBC *, s32);
extern ObjBBEBC *fn_800ADFD8(const char *);
extern void fn_8016F31C(ObjBBEBC *, void *, s32);
extern void fn_800AEEA8(ObjBBEBC *);
extern void fn_80119BAC(const char *, const char *);
extern void fn_80119B88(ObjBBEBC *, ObjBBEBC *);
extern void fn_801700B4(void *, MtxBBEBC **);
extern void *fn_800AE6A4(LevelBBEBC *, const char *);
extern void fn_8016FFF0(void *, MtxBBEBC *);
extern void fn_8016D9FC(MtxBBEBC *);
extern s32 *fn_8011B760(const char *);

void fn_800BBEBC(void)
{
    inline void copy4(Vec4BBEBC *dst, Vec4BBEBC *src) {
        dst->x = src->x;
        dst->y = src->y;
        dst->z = src->z;
        dst->w = src->w;
    }
    inline AngleBBEBC makeAngle(f32 v) {
        AngleBBEBC a;
        a.v = v;
        return a;
    }
    MtxBBEBC *mtx;
    MtxBBEBC *mtx2;
    ObjBBEBC *obj;
    AngleBBEBC zero;
    u32 i;

    lbl_8026C02C = fn_80170404(lbl_8026BF2C->model, lbl_801C78E0, 0);
    fn_8011A990(lbl_8026C02C);
    fn_8016EFA4(lbl_8026C02C, *lbl_8026C02C->model);
    fn_8016F350(fn_8011B664(lbl_801C78E8)->unkD8, lbl_8026C02C, 8);
    fn_8016F350(fn_8011B664(lbl_801C78EC)->unkD8, lbl_8026C02C, 8);
    fn_800AC0D0(lbl_8026C02C, -5);
    obj = fn_800ADFD8(lbl_801C78F0);
    {
        void *tex = fn_800ADFD8(lbl_801C78F0)->model;

        fn_8016F31C(lbl_8026C02C, tex, 3);
    }
    fn_800AEEA8(obj);
    for (i = 0; i < lbl_8026C5E0; i++) {
        lbl_80225FA8[i]->unk298 = 1;
    }
    fn_8011B664(lbl_801C78E8)->unk298 = 0;
    fn_8011B664(lbl_801C78EC)->unk298 = 0;
    fn_80119BAC(lbl_801C7908, lbl_801C78E8);
    fn_80119BAC(lbl_801C78E8, lbl_801C7908);
    fn_80119BAC(lbl_801C790C, lbl_801C7914);
    fn_80119BAC(lbl_801C790C, lbl_801C7920);
    fn_80119BAC(lbl_801C7914, lbl_801C790C);
    fn_80119BAC(lbl_801C7914, lbl_801C792C);
    fn_80119BAC(lbl_801C793C, lbl_801C7948);
    fn_80119BAC(lbl_801C793C, lbl_801C792C);
    fn_80119BAC(lbl_801C7950, lbl_801C795C);
    fn_80119BAC(lbl_801C7950, lbl_801C792C);
    fn_80119BAC(lbl_801C7948, lbl_801C793C);
    fn_80119BAC(lbl_801C7948, lbl_801C792C);
    fn_80119BAC(lbl_801C7968, lbl_801C7970);
    fn_80119BAC(lbl_801C7968, lbl_801C7978);
    fn_80119BAC(lbl_801C7980, lbl_801C7970);
    fn_80119BAC(lbl_801C7980, lbl_801C7978);
    fn_80119BAC(lbl_801C7970, lbl_801C7968);
    fn_80119BAC(lbl_801C7970, lbl_801C7980);
    fn_80119BAC(lbl_801C7970, lbl_801C7988);
    fn_80119BAC(lbl_801C7978, lbl_801C7968);
    fn_80119BAC(lbl_801C7978, lbl_801C7980);
    fn_80119BAC(lbl_801C7978, lbl_801C7988);
    fn_80119BAC(lbl_801C7908, lbl_801C7994);
    fn_80119BAC(lbl_801C7908, lbl_801C799C);
    fn_80119BAC(lbl_801C7908, lbl_801C79A8);
    fn_80119B88(fn_8011B664(lbl_801C79B4), fn_8011B664(lbl_801C79B8));
    fn_80119B88(fn_8011B664(lbl_801C79C4), fn_8011B664(lbl_801C79CC));
    fn_80119B88(fn_8011B664(lbl_801C79D8), fn_8011B664(lbl_801C79E4));
    fn_80119B88(fn_8011B664(lbl_801C79B8), fn_8011B664(lbl_801C79E4));
    fn_80119B88(fn_8011B664(lbl_801C79F0), fn_8011B664(lbl_801C79FC));
    fn_80170440(fn_800ADFD8(lbl_801C7A10)->model, 0);
    lbl_8026C030 = fn_80170404(fn_800ADFD8(lbl_801C7A1C)->model, lbl_801C7A28, 0x18);
    lbl_8026C034 = fn_80170404(fn_800ADFD8(lbl_801C7A34)->model, lbl_801C7A40, 0x18);
    fn_801700B4(lbl_8026C030, &mtx);
    copy4(&lbl_802156F0, &mtx->m[3]);
    fn_801700B4(lbl_8026C034, &mtx);
    copy4(&lbl_80215700, &mtx->m[3]);
    zero = makeAngle(0.0f);
    lbl_8026C03C = 60.0f;
    lbl_8026C038 = 0.0f;
    lbl_8026C040 = 1;
    lbl_8026C044 = fn_8011B664(lbl_801C7994);
    lbl_8026C048 = fn_8011B664(lbl_801C7A4C);
    lbl_8026C04C = fn_800AE6A4(lbl_8026BF2C, lbl_801C7A5C);
    lbl_8026C050 = fn_800AE6A4(lbl_8026BF2C, lbl_801C7A68);
    lbl_8026C054 = fn_800ADFD8(lbl_801C7A74);
    lbl_8026C058 = fn_800ADFD8(lbl_801C7A80);
    lbl_8026C05C = fn_80170404(lbl_8026BF2C->model, lbl_801C7A8C, 0);
    lbl_8026C060 = fn_80170404(lbl_8026BF2C->model, lbl_801C7A9C, 0);
    fn_801700B4(lbl_8026C05C, &mtx);
    copy4(&lbl_80215710, &mtx->m[3]);
    fn_801700B4(lbl_8026C060, &mtx);
    copy4(&lbl_80215720, &mtx->m[3]);
    lbl_8026C074 = 1;
    lbl_8026C080 = -1.1780972f;
    lbl_80215730[0] = fn_80170404(lbl_8026BF2C->model, lbl_801C7AAC, 0);
    lbl_80215730[1] = fn_80170404(lbl_8026BF2C->model, lbl_801C7ABC, 0);
    lbl_80215730[2] = fn_80170404(lbl_8026BF2C->model, lbl_801C7ACC, 0);
    lbl_80215730[3] = fn_80170404(lbl_8026BF2C->model, lbl_801C7ADC, 0);
    lbl_80215730[4] = fn_80170404(lbl_8026BF2C->model, lbl_801C7AEC, 0);
    lbl_80215730[5] = fn_80170404(lbl_8026BF2C->model, lbl_801C7AFC, 0);
    lbl_80215730[6] = fn_80170404(lbl_8026BF2C->model, lbl_801C7B0C, 0);
    lbl_80215730[7] = fn_80170404(lbl_8026BF2C->model, lbl_801C7B1C, 0);
    lbl_80215730[8] = fn_80170404(lbl_8026BF2C->model, lbl_801C7B2C, 0);
    lbl_80215730[9] = fn_80170404(lbl_8026BF2C->model, lbl_801C7B3C, 0);
    for (i = 0; i < 10; i++) {
        fn_8016FFF0(lbl_80215730[i], &lbl_80215758[i]);
        lbl_802159D8[i] = zero;
        lbl_80215A00[i] = zero;
        lbl_80215A28[i] = zero;
    }
    fn_801700B4(fn_800ADFD8(lbl_801C7B4C)->model, &mtx2);
    fn_8016D9FC(mtx2);
    fn_80170440(fn_80170404(lbl_8026BF2C->model, lbl_801C7B60, 0), 0);
    lbl_8026C084 = *fn_8011B760(lbl_801C7B6C);
    lbl_8026C088 = fn_8011B664(lbl_801C7B7C);
    lbl_8026C08C = fn_8011B664(lbl_801C7B84);
    lbl_8026C090 = fn_8011B664(lbl_801C7B8C);
}
