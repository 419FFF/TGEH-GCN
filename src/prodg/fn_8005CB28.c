#include "common.h"
typedef struct {
    f32 x, y, z, w;
} Vec4CB28;
typedef struct {
    u8 unk0[0x2C];
    void *unk2C;
    u8 unk30[0xD0];
    s32 *unk100;
} StateCB28;
typedef struct {
    u8 unk0[0x10];
    s16 unk10;
    u8 unk12[6];
} EntryCB28;
typedef struct {
    u8 unk0[0x10];
    EntryCB28 *unk10;
} LevelCB28;
extern StateCB28 *lbl_8026BE9C;
extern LevelCB28 *lbl_8026BEAC;
extern s32 lbl_8026C1C0;
extern s32 lbl_8026A428;
extern u32 lbl_8026A430;
extern u32 lbl_8026A434;
extern u32 lbl_8026BE50;
extern u32 lbl_8026BE54;
extern s32 lbl_8026B9A0;
extern f32 lbl_8026B9A4;
extern s32 lbl_8026B9B4;
extern f32 lbl_8026B9C8;
extern f32 lbl_8026B9CC;
extern f32 lbl_8026B9D4;
extern f32 lbl_8026B9D8;
extern s32 lbl_8026B9DC;
extern Vec4CB28 lbl_801F1FF4;
extern Vec4CB28 lbl_801F2004;
extern Vec4CB28 lbl_801F2014;
extern Vec4CB28 lbl_801F2034;
extern Vec4CB28 lbl_801F2044;
extern Vec4CB28 lbl_801F2074;
extern void fn_8005B084(Vec4CB28 *);
extern void fn_8005BEEC(Vec4CB28 *);
extern void fn_8005BF5C(void);
extern void fn_8005C0C4(void);
extern void fn_8005C18C(void);
extern void fn_8005C22C(void);
extern void fn_8005C2EC(void);
extern int fn_8005C360(void);
extern void fn_8005C660(void);
extern int fn_8005C984(void);
extern void fn_8005D96C(s32);
extern void fn_8005ED50(void);
extern void fn_8005EEC4(void);
extern int fn_8005EFB4(Vec4CB28 *, Vec4CB28 *, Vec4CB28 *);
extern void fn_801700B4(void *, void **);
extern void fn_80185D18(Vec4CB28 *, Vec4CB28 *);
extern void fn_80185DC8(Vec4CB28 *, Vec4CB28 *);
extern void fn_80185E34(Vec4CB28 *, Vec4CB28 *, Vec4CB28 *);
extern void fn_80185E90(Vec4CB28 *);
extern f32 fn_80185FEC(Vec4CB28 *, Vec4CB28 *);
extern f32 fn_801860E4(Vec4CB28 *);
extern void fn_80186174(Vec4CB28 *);
extern void fn_8018628C(Vec4CB28 *, Vec4CB28 *);
extern void fn_801863D0(Vec4CB28 *, f32);
extern void fn_8018702C(Vec4CB28 *, void *);

void fn_8005CB28(void)
{
    Vec4CB28 tmp;
    Vec4CB28 top;
    Vec4CB28 pos;
    s32 *state = lbl_8026BE9C->unk100;
    u32 hit;
    u32 i;

    inline void vset(Vec4CB28 *v, f32 x, f32 y, f32 z)
    {
        v->x = x;
        v->y = y;
        v->z = z;
    }

    lbl_801F2034.x = lbl_801F2004.x;
    lbl_801F2034.y = lbl_801F2004.y;
    lbl_801F2034.z = lbl_801F2004.z;
    lbl_801F2034.w = lbl_801F2004.w;
    fn_8005B084(&lbl_801F2004);
    fn_8005ED50();
    if (*state != 0x47 && fn_8005C984() == 0) {
        return;
    }
    fn_8005BF5C();
    fn_8005BEEC(&tmp);
    lbl_8026B9C8 = tmp.z;
    lbl_8026B9CC = tmp.y;
    lbl_801F2074.x = lbl_801F1FF4.x;
    lbl_801F2074.y = lbl_801F1FF4.y;
    lbl_801F2074.z = lbl_801F1FF4.z;
    lbl_801F2074.w = lbl_801F1FF4.w;
    fn_801863D0(&lbl_801F2044, 0.7f);
    fn_80185E90(&lbl_801F2014);

    if (*state == 0x13) {
        void *mtx;

        fn_801700B4(lbl_8026BE9C->unk2C, &mtx);
        vset(&top, 0.0f, 0.0f, -400.0f);
        fn_8018702C(&top, mtx);
        fn_80185D18(&top, &lbl_801F2004);
        if (fn_8005EFB4(&lbl_801F1FF4, &top, NULL) == 0) {
            fn_80185DC8(&top, &lbl_801F1FF4);
            fn_801863D0(&top, 0.04f);
            fn_80185D18(&lbl_801F2014, &top);
        }
    }
    if (*state == 0x47) {
        lbl_801F1FF4.x = (lbl_801F1FF4.x * 5.0f + lbl_801F2004.x) / 6.0f;
        lbl_801F1FF4.z = (lbl_801F1FF4.z * 5.0f + lbl_801F2004.z) / 6.0f;
        return;
    }

    fn_8005C660();
    if (lbl_8026B9DC == 0) {
        if (lbl_8026A428 == 0) {
            fn_8005C18C();
            if (*state == 0x12 || *state == 0x13) {
                fn_8005C2EC();
            } else {
                fn_8005C22C();
            }
        }
        lbl_8026A428 = 0;
    } else {
        fn_80185D18(&lbl_801F2014, &lbl_801F2004);
        fn_80185DC8(&lbl_801F2014, &lbl_801F2034);
        fn_80185E90(&lbl_801F2044);
    }

    if (fn_801860E4(&lbl_801F2014) > 0.0f) {
        fn_8018628C(&tmp, &lbl_801F2014);
        fn_801863D0(&tmp, fn_80185FEC(&tmp, &lbl_801F2044));
        fn_80185DC8(&lbl_801F2044, &tmp);
    }
    fn_80185D18(&lbl_801F1FF4, &lbl_801F2044);
    hit = 1;
    fn_80185D18(&lbl_801F1FF4, &lbl_801F2014);

    {
        int check = hit;

        i = 0;
        do {
            hit = 0;
            if (check && fn_8005C360() != 0) {
                lbl_8026B9D4 = -1.0f;
                hit = 1;
                lbl_8026B9D8 = 0.0f;
            }
            if (fn_8005EFB4(&lbl_801F2074, &lbl_801F1FF4, &lbl_801F1FF4) != 0) {
                hit = 1;
                fn_80185E34(&tmp, &lbl_801F2074, &lbl_801F1FF4);
                fn_80186174(&tmp);
                fn_801863D0(&tmp, 30.0f);
                fn_80185D18(&lbl_801F1FF4, &tmp);
                lbl_8026B9D4 = -1.0f;
                lbl_8026B9D8 = 0.0f;
            }
            if (++i >= 10) {
                break;
            }
        } while (hit);
    }
    fn_8005C0C4();

    {
        u32 savedCount = lbl_8026A434;
        u32 savedList = lbl_8026A430;

        lbl_8026A430 = lbl_8026BE50;
        lbl_8026A434 = lbl_8026BE54;
        if (fn_8005EFB4(&lbl_801F2074, &lbl_801F1FF4, NULL) != 0) {
            lbl_8026B9A0 ^= 1;
        }
        {
            f32 x = lbl_801F1FF4.x;
            f32 y = lbl_801F1FF4.y;
            f32 z = lbl_801F1FF4.z;

            pos.x = top.x = x;
            pos.z = top.z = z;
            pos.y = y;
            top.y = y + 10000.0f;
        }
        if (lbl_8026B9A0 != 0) {
            if (fn_8005EFB4(&top, &pos, &pos) != 0) {
                if (pos.y > lbl_801F1FF4.y) {
                    lbl_8026B9A4 = pos.y - lbl_801F1FF4.y;
                } else {
                    lbl_8026B9A0 = 0;
                    lbl_8026B9A4 = 0.0f;
                }
            }
        } else {
            lbl_8026B9A4 = 0.0f;
        }
        lbl_8026A430 = savedList;
        lbl_8026A434 = savedCount;
    }

    fn_8005EEC4();
    if (lbl_8026BEAC->unk10[lbl_8026C1C0].unk10 != 0) {
        hit = lbl_8026B9B4;
        if (hit == 0) {
            lbl_8026B9B4 = 1;
            fn_8005D96C(0);
            lbl_8026B9B4 = hit;
        }
    }
}