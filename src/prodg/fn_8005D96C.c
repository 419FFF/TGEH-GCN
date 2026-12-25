#include "common.h"

typedef struct {
    f32 x, y, z, w;
} Vec4D96C;

typedef struct {
    f32 m[4][4];
} MtxD96C;

typedef struct {
    u8 unk0[0x20];
    u16 unk20;
} HierD96C;

typedef struct {
    HierD96C *unk0;
} LinkD96C;

typedef struct ObjD96C {
    u8 unk0[0x2C];
    void *unk2C;
    u8 unk30[0xA8];
    HierD96C *unkD8;
} ObjD96C;

typedef struct {
    u8 unk0[0x100];
    s32 *unk100;
} StateD96C;

extern ObjD96C *lbl_8026C218;
extern ObjD96C *lbl_8026B970;
extern ObjD96C *lbl_8026B974;
extern StateD96C *lbl_8026BE9C;
extern f32 lbl_8026B9BC;
extern f32 lbl_8026B9B8;
extern s32 lbl_8026B9A0;
extern f32 lbl_8026B9A4;
extern ObjD96C **lbl_8026A430;
extern u32 lbl_8026A434;
extern ObjD96C **lbl_8026BE50;
extern u32 lbl_8026BE54;
extern s32 lbl_801F0714[];
extern Vec4D96C lbl_801F1FF4;
extern f32 lbl_801F1FF8[];
extern Vec4D96C lbl_801F2004;
extern Vec4D96C lbl_801F2024;
extern Vec4D96C lbl_801F2044;

extern ObjD96C *fn_8011B348(void *);
extern void fn_8016FFF0(void *, MtxD96C *);
extern void fn_8005BF5C(void);
extern void fn_8005EA40(Vec4D96C *);
extern void fn_8005BEEC(Vec4D96C *);
extern void fn_8018702C(Vec4D96C *, MtxD96C *);
extern void fn_80185D18(Vec4D96C *, Vec4D96C *);
extern void fn_80187F98(MtxD96C *, Vec4D96C *, Vec4D96C *, f32);
extern void fn_8016FB30(ObjD96C *, MtxD96C *, int);
extern void fn_8016EFA4(void *, ObjD96C *);
extern void fn_8016F350(void *, ObjD96C *, int);
extern void fn_80185EA8(Vec4D96C *);
extern void fn_8005D754(void);
extern void fn_8005ED50(void);
extern int fn_8005C360(void);
extern int fn_8005EFB4(Vec4D96C *, Vec4D96C *, Vec4D96C *);
extern void fn_80185E34(Vec4D96C *, Vec4D96C *, Vec4D96C *);
extern void fn_80186174(Vec4D96C *);
extern void fn_801863D0(Vec4D96C *, f32);
extern void fn_8005EEC4(void);
extern void fn_8005CFC8(int);
extern void fn_8005CB28(void);
extern f32 fn_80185F04(Vec4D96C *, Vec4D96C *);
extern void fn_8016FEC0(ObjD96C *);
extern void fn_80062890(void);

void fn_8005D96C(s32 arg0)
{
    MtxD96C camera;
    MtxD96C mtx;
    Vec4D96C tmp;
    Vec4D96C from;
    Vec4D96C to;
    u32 i;
    u32 j;
    int hit;
    ObjD96C **savedList;
    u32 savedCount;
    s32 saved;
    s32 state;

    lbl_8026B9BC = 2.0f;
    lbl_8026B9B8 = 1.0f;
    lbl_8026B974 = fn_8011B348(((LinkD96C *)lbl_8026C218->unk2C)->unk0);
    fn_8016FFF0(lbl_8026B970->unk2C, &camera);
    fn_8005BF5C();
    for (i = 0; i < 5; i++) {
        fn_8005EA40(&lbl_801F2004);
        fn_8005BEEC(&tmp);
        if (arg0 == 0) {
            tmp.z = -tmp.z;
        }
        lbl_801F1FF4.x = 0.0f;
        lbl_801F1FF4.y = tmp.y;
        lbl_801F1FF4.z = 0.0f;
        lbl_801F1FF4.w = 1.0f;
        if (i == 0 || i == 4) {
            lbl_801F1FF4.z = tmp.z;
        } else if (i == 1) {
            lbl_801F1FF4.z = -tmp.z;
        } else if (i == 2) {
            lbl_801F1FF4.x = tmp.z;
        } else if (i == 3) {
            lbl_801F1FF4.x = -tmp.z;
        }
        lbl_801F1FF4.w = 1.0f;
        fn_8018702C(&lbl_801F1FF4, &camera);
        fn_80185D18(&lbl_801F1FF4, &lbl_801F2004);
        fn_80187F98(&mtx, &lbl_801F1FF4, &lbl_801F2024, 0.0f);
        mtx.m[3][0] = lbl_801F1FF4.x;
        mtx.m[3][1] = lbl_801F1FF4.y;
        mtx.m[3][2] = lbl_801F1FF4.z;
        mtx.m[3][3] = lbl_801F1FF4.w;
        fn_8016FB30(lbl_8026C218, &mtx, 0);
        if (((LinkD96C *)lbl_8026C218->unk2C)->unk0 != NULL) {
            fn_8016EFA4(((LinkD96C *)lbl_8026C218->unk2C)->unk0, lbl_8026C218);
        }
        fn_8016F350(((LinkD96C *)((ObjD96C *)lbl_8026B970->unk2C)->unk2C)->unk0, lbl_8026C218, 8);
        fn_80185EA8(&lbl_801F2044);
        saved = lbl_8026B9A0;
        fn_8005D754();
        lbl_8026B9A0 = saved;
        fn_8005ED50();
        j = 0;
        do {
            hit = 0;
            if (fn_8005C360() != 0) {
                hit = 1;
            }
            if (fn_8005EFB4(&lbl_801F2004, &lbl_801F1FF4, &lbl_801F1FF4) != 0) {
                hit = 1;
                fn_80185E34(&tmp, &lbl_801F2004, &lbl_801F1FF4);
                fn_80186174(&tmp);
                fn_801863D0(&tmp, 30.0f);
                fn_80185D18(&lbl_801F1FF4, &tmp);
            }
            j++;
            if (j >= 10) {
                break;
            }
        } while (hit);
        fn_8005EEC4();
        fn_8005CFC8(0);
        for (j = 0; j < 20; j++) {
            fn_8005CB28();
            fn_8005CFC8(1);
        }
        if (fn_8005EFB4(&lbl_801F2004, &lbl_801F1FF4, &lbl_801F1FF4) == 0
            && lbl_801F1FF4.y > lbl_801F2004.y - 50.0f
            && fn_80185F04(&lbl_801F1FF4, &lbl_801F2004) > 100.0f) {
            break;
        }
    }
    hit = 0;
    lbl_8026B9B8 = 1.0f;
    fn_8016FEC0(lbl_8026C218);
    from.x = lbl_801F1FF4.x;
    from.y = lbl_801F1FF4.y + 10000.0f;
    from.z = lbl_801F1FF4.z;
    to.x = lbl_801F1FF4.x;
    to.y = lbl_801F1FF4.y;
    to.z = lbl_801F1FF4.z;
    state = *lbl_8026BE9C->unk100;
    savedCount = lbl_8026A434;
    savedList = lbl_8026A430;
    lbl_8026A430 = lbl_8026BE50;
    lbl_8026A434 = lbl_8026BE54;
    if (state == 0x13 || (state == 0x43 && lbl_801F0714[0] == 0x13)) {
        lbl_8026B9A0 = 1;
        lbl_8026B9A4 = 10000.0f;
        from.x = lbl_801F1FF4.x;
        from.y = lbl_801F1FF4.y;
        from.z = lbl_801F1FF4.z;
        to.x = lbl_801F2004.x;
        to.y = lbl_801F2004.y;
        to.z = lbl_801F2004.z;
        hit = 1;
    } else {
        lbl_8026B9A0 = 0;
        lbl_8026B9A4 = 0.0f;
        j = 0;
        if (j < lbl_8026A434) {
            do {
                ObjD96C *obj = lbl_8026A430[j];

                if (obj->unk2C == NULL || !(((LinkD96C *)obj->unk2C)->unk0->unk20 & 1)) {
                    if (fn_8011B348(obj)->unkD8 == ((LinkD96C *)lbl_8026C218->unk2C)->unk0) {
                        hit = 1;
                        break;
                    }
                }
                j++;
            } while (j < lbl_8026A434);
        }
    }
    if (hit && fn_8005EFB4(&from, &to, &to) != 0) {
        if (to.y > lbl_801F1FF8[0]) {
            lbl_8026B9A0 = 1;
            lbl_8026B9A4 = to.y - lbl_801F1FF8[0];
        } else {
            lbl_8026B9A0 = 0;
            lbl_8026B9A4 = 0.0f;
        }
    }
    lbl_8026A434 = savedCount;
    lbl_8026A430 = savedList;
    fn_80062890();
}
