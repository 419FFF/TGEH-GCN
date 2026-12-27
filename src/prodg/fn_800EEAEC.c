#include "common.h"

typedef struct {
    f32 x, y, z;
} Vec3EEAEC;

typedef struct {
    f32 x, y, z, w;
} Vec4EEAEC;

typedef struct {
    f32 m[3][4];
    Vec4EEAEC pos;
} MtxEEAEC;

typedef struct {
    void *obj;
    s8 state;
    u8 unk5[3];
    Vec3EEAEC offset;
    Vec3EEAEC vel;
    f32 unk20;
    f32 unk24;
    f32 unk28;
    f32 unk2C;
    u8 unk30[8];
    f32 unk38;
    f32 unk3C;
} ShoeEEAEC;

typedef struct {
    u8 unk0[0x10];
    void *unk10;
    void *unk14;
    u8 unk18[0x48];
    f32 unk60[3][4];
    Vec3EEAEC unk90;
    u8 unk9C[0x50];
    s32 unkEC;
    f32 unkF0;
    u8 unkF4[8];
    f32 unkFC[2];
    f32 unk104;
    u8 unk108;
    u8 unk109[0x593];
    ShoeEEAEC shoes[16];
    u8 unkA9C[4];
    s32 unkAA0;
    u8 unkAA4;
    u8 unkAA5[3];
    f32 unkAA8;
} GameEEAEC;

extern GameEEAEC lbl_8021CAB4;
extern s32 lbl_8026BE90;

extern void fn_8016FFF0(void *, MtxEEAEC *);
extern void fn_80185D60(void *, void *, void *);
extern void fn_801878C8(MtxEEAEC *, f32, f32, f32);
extern void fn_80185D18(void *, void *);
extern void fn_80185E34(void *, void *, void *);
extern void fn_8018628C(void *, void *);
extern f32 fn_80186070(void *);
extern void fn_801863D0(void *, f32);
extern int fn_80129604(void *, const char *);
extern void fn_80128CEC(int, int);
extern int fn_800ABAA4(void);
extern f32 fn_800ABAC8(void);
extern void fn_800EF1B8(ShoeEEAEC *, MtxEEAEC *);
extern f32 fn_8018566C(f32);
extern void fn_8018702C(void *, void *);
extern void fn_8016FB30(void *, MtxEEAEC *, int);
extern void fn_8016FEC0(void *);

void fn_800EEAEC(void)
{
    MtxEEAEC mtx;
    MtxEEAEC cam;
    Vec4EEAEC diff;
    Vec4EEAEC dir;
    Vec4EEAEC target;
    Vec4EEAEC accel;
    Vec4EEAEC accel2;
    int moved;
    int i;
    int j;
    f32 floor;
    f32 swing;
    inline void set(Vec3EEAEC *v, f32 x, f32 y, f32 z)
    {
        v->x = x;
        v->y = y;
        v->z = z;
    }
    inline void setY(Vec3EEAEC *v, f32 y, f32 x, f32 z)
    {
        v->x = x;
        v->y = y;
        v->z = z;
    }
    inline void setZ(Vec3EEAEC *v, f32 z, f32 x, f32 y)
    {
        v->x = x;
        v->y = y;
        v->z = z;
    }

    moved = 0;
    lbl_8021CAB4.unkAA4 = 0;
    fn_8016FFF0(lbl_8021CAB4.unk10, &cam);
    floor = cam.pos.y - 200.0f;

    for (i = 0; i < 16; i++) {
        ShoeEEAEC *shoe = &lbl_8021CAB4.shoes[i];

        fn_8016FFF0(shoe->obj, &mtx);
        fn_80185D60(&target, &lbl_8021CAB4.unk90, &shoe->offset);
        switch (shoe->state) {
        case 0:
            shoe->vel.x = 0.0f;
            shoe->vel.y = 0.0f;
            shoe->vel.z = 0.0f;
            break;
        case 1:
            shoe->unk20 += (shoe->unk2C - shoe->unk20) / 5.0f;
            fn_801878C8(&mtx, shoe->unk20, shoe->unk24, shoe->unk28);
            set((Vec3EEAEC *)&accel, 0.0f, 0.0f, lbl_8021CAB4.unkAA8);
            fn_80185D18(&shoe->vel, &accel);
            fn_80185E34(&diff, &target, &mtx.pos);
            fn_8018628C(&dir, &diff);
            fn_801863D0(&dir, fn_80186070(&shoe->vel));
            fn_80185D18(&mtx.pos, &dir);
            fn_80185E34(&dir, &target, &mtx.pos);
            if (fn_80186070(&dir) > fn_80186070(&diff)) {
                lbl_8021CAB4.unk108++;
                shoe->state = 2;
                fn_80128CEC(fn_80129604(lbl_8021CAB4.unk14, "shoemagnet"), 0);
                for (j = 0; j < 2; j++) {
                    if (fn_800ABAA4() & 1) {
                        lbl_8021CAB4.unkFC[j] = fn_800ABAC8() * 15.0f + 10.0f;
                    } else {
                        lbl_8021CAB4.unkFC[j] = -fn_800ABAC8() * 15.0f - 10.0f;
                    }
                }
                lbl_8021CAB4.unk104 = 0.0f;
                mtx.pos.x = target.x;
                mtx.pos.y = target.y;
                mtx.pos.z = target.z;
                moved = 1;
            }
            break;
        case 2:
            shoe->state = 3;
            break;
        case 6:
            if (mtx.pos.y < floor) {
                fn_800EF1B8(shoe, &mtx);
                moved = 1;
                fn_80128CEC(fn_80129604(lbl_8021CAB4.unk14, "shoetrapdoor"), 0);
            } else {
                set((Vec3EEAEC *)&accel, 0.0f, -4.0f, 0.0f);
                fn_80185D18(&shoe->vel, &accel);
                fn_80185D18(&mtx.pos, &shoe->vel);
            }
            break;
        case 7:
            if (mtx.pos.y < floor) {
                shoe->state = 0;
                fn_80128CEC(fn_80129604(lbl_8021CAB4.unk14, "shoedrop"), 0);
            } else {
                setY((Vec3EEAEC *)&accel2, -12.0f, 0.0f, 0.0f);
                fn_80185D18(&shoe->vel, &accel2);
                fn_80185D18(&mtx.pos, &shoe->vel);
            }
            break;
        case 3:
            if (lbl_8021CAB4.unkEC != 0) {
                mtx.pos.x = target.x;
                mtx.pos.y = target.y;
                mtx.pos.z = target.z;
            } else if (lbl_8026BE90 != lbl_8021CAB4.unkAA0) {
                lbl_8021CAB4.unkAA0 = lbl_8026BE90;
                lbl_8021CAB4.unk108--;
                if (fn_8018566C(lbl_8021CAB4.unk90.x - (cam.pos.x + -380.0f)) < 50.0f) {
                    shoe->state = 6;
                    shoe->vel.x = 0.0f;
                    shoe->vel.y = 0.0f;
                    shoe->vel.z = 0.0f;
                } else {
                    setZ(&shoe->vel, -100.0f, -lbl_8021CAB4.unkF0, 0.0f);
                    fn_8018702C(&shoe->vel, lbl_8021CAB4.unk60);
                    shoe->state = 7;
                }
            }
            break;
        case 4:
            break;
        case 5:
            if (shoe->unk38 < 0.0f) {
                swing = 0.02f;
            } else {
                swing = -0.02f;
            }
            shoe->unk3C += swing;
            shoe->unk38 += shoe->unk3C;
            fn_801878C8(&mtx, 0.0f, 0.0f, shoe->unk38);
            lbl_8021CAB4.unkAA4++;
            break;
        default:
            return;
        }
        fn_8016FB30(shoe->obj, &mtx, 0);
        if (moved) {
            fn_8016FEC0(shoe->obj);
        }
    }
}
