#include "common.h"

typedef struct {
    f32 x, y, z, w;
} LiftVec;

typedef struct {
    u8 unk0[0x48];
    f32 cx, cy, cz;
    f32 hx, hy, hz;
} LiftBox;

typedef struct {
    u8 unk0[0xD8];
    void *object;
} LiftCar;

typedef struct {
    s32 id;
} LiftAnim;

typedef struct {
    u8 unk0[0x2C];
    LiftAnim *anim;
} LiftPlayer;

typedef struct {
    u8 unk0[0x2C];
    LiftPlayer *player;
} LiftGame;

typedef enum {
    LIFT_WAIT,
    LIFT_CLOSE,
    LIFT_DELAY,
    LIFT_FADE,
    LIFT_OPEN,
    LIFT_DONE
} LiftState;

extern LiftState lbl_8026C07C;
extern LiftGame *lbl_8026BE9C;
extern f32 lbl_8026BE94;
extern LiftCar *lbl_8026C044;
extern LiftCar *lbl_8026C048;
extern LiftBox *lbl_8026C04C;
extern LiftBox *lbl_8026C050;
extern void *lbl_8026C054;
extern void *lbl_8026C058;
extern u8 *lbl_8026C05C;
extern void *lbl_8026C060;
extern LiftCar *lbl_8026C064;
extern LiftCar *lbl_8026C068;
extern void *lbl_8026C06C;
extern void *lbl_8026C070;
extern s32 lbl_8026C074;
extern f32 lbl_8026C078;
extern f32 lbl_8026C080;
extern void *lbl_8026C6EC;
extern void *lbl_8026C6F0;
extern LiftVec lbl_80215710;
extern LiftVec lbl_80215720;

void fn_800BC6E0(void) {
    void fn_80023300(LiftGame *, s32);
    void fn_80023B28(LiftGame *);
    void fn_8005B068(s32);
    void fn_8005DE20(void *);
    void fn_800AED80(void *);
    void fn_800AEEA8(void *);
    void fn_8011B3B0(LiftGame *);
    void fn_80128CEC(void *, s32);
    void *fn_80129684(const char *);
    void fn_8012F8AC(void *, void *, void *);
    void fn_8016EFA4(LiftPlayer *, s32);
    void fn_8016F350(void *, void *, s32);
    void fn_8016FB30(void *, f32 *, s32);
    void fn_801700B4(void *, f32 **);
    void fn_80185D18(void *, void *);
    void fn_80185D60(LiftVec *, void *, void *);
    void fn_80185DC8(void *, void *);
    void fn_80185E34(LiftVec *, LiftVec *, LiftVec *);
    void fn_80186980(f32 *);
    void fn_80186B1C(f32 *, f32 *);
    void fn_8018782C(f32 *, f32);
    f32 matrix[16];
    f32 rotation[16];
    LiftVec dir;
    LiftVec from;
    LiftVec to;
    f32 *node;

    switch (lbl_8026C07C) {
    case LIFT_WAIT:
        fn_801700B4(lbl_8026BE9C->player, &node);
        if (node[12] > lbl_8026C04C->cx - lbl_8026C04C->hx && node[12] < lbl_8026C04C->cx + lbl_8026C04C->hx
            && node[13] > lbl_8026C04C->cy - lbl_8026C04C->hy && node[13] < lbl_8026C04C->cy + lbl_8026C04C->hy
            && node[14] > lbl_8026C04C->cz - lbl_8026C04C->hz && node[14] < lbl_8026C04C->cz + lbl_8026C04C->hz) {
            if (lbl_8026C074 != 0) {
                lbl_8026C064 = lbl_8026C044;
                lbl_8026C068 = lbl_8026C048;
                lbl_8026C06C = lbl_8026C054;
                lbl_8026C070 = lbl_8026C058;
                lbl_8026C074 = 0;
                lbl_8026C07C = LIFT_CLOSE;
            }
        } else if (node[12] > lbl_8026C050->cx - lbl_8026C050->hx && node[12] < lbl_8026C050->cx + lbl_8026C050->hx
            && node[13] > lbl_8026C050->cy - lbl_8026C050->hy && node[13] < lbl_8026C050->cy + lbl_8026C050->hy
            && node[14] > lbl_8026C050->cz - lbl_8026C050->hz && node[14] < lbl_8026C050->cz + lbl_8026C050->hz) {
            if (lbl_8026C074 != 0) {
                lbl_8026C064 = lbl_8026C048;
                lbl_8026C068 = lbl_8026C044;
                lbl_8026C06C = lbl_8026C058;
                lbl_8026C070 = lbl_8026C054;
                lbl_8026C074 = 0;
                lbl_8026C07C = LIFT_CLOSE;
            }
        } else {
            lbl_8026C074 = 1;
        }
        break;
    case LIFT_CLOSE:
        fn_8012F8AC(lbl_8026C6F0, lbl_8026C054, lbl_8026C054);
        fn_8012F8AC(lbl_8026C6F0, lbl_8026C058, lbl_8026C058);
        fn_800AEEA8(lbl_8026C054);
        fn_800AEEA8(lbl_8026C058);
        lbl_8026C07C = LIFT_DELAY;
        lbl_8026C078 = lbl_8026BE94 + 1.5f;
        fn_8005B068(0xD);
        break;
    case LIFT_DELAY:
        if (lbl_8026BE94 > lbl_8026C078) {
            lbl_8026C07C = LIFT_FADE;
            lbl_8026C078 = lbl_8026BE94 + 2.0f;
            fn_8016EFA4(lbl_8026BE9C->player, lbl_8026BE9C->player->anim->id);
            fn_801700B4(lbl_8026C068->object, &node);
            fn_80185D60(&from, lbl_8026C068->object, node + 12);
            fn_801700B4(lbl_8026C064->object, &node);
            fn_80185D60(&to, lbl_8026C064->object, node + 12);
            fn_80185E34(&dir, &from, &to);
            fn_80185D18((u8 *)lbl_8026BE9C->player + 0x6C, &dir);
            fn_80185D18((u8 *)lbl_8026BE9C->player + 0xAC, &dir);
            fn_8016F350(lbl_8026C068->object, lbl_8026BE9C->player, 8);
            fn_8005DE20(lbl_8026C068->object);
            fn_8011B3B0(lbl_8026BE9C);
            fn_80023300(lbl_8026BE9C, 0);
        }
        break;
    case LIFT_FADE:
        lbl_8026C080 = (lbl_8026C078 - lbl_8026BE94) * 0.5f;
        if (lbl_8026C080 > 1.0f) {
            lbl_8026C080 = 1.0f;
        }
        if (lbl_8026C06C == lbl_8026C054) {
            lbl_8026C080 = 1.0f - lbl_8026C080;
        }
        lbl_8026C080 = (lbl_8026C080 - 0.5f) * 3.1415927f * 0.75f;
        if (lbl_8026BE94 > lbl_8026C078) {
            fn_80128CEC(fn_80129684("lift1dingSFX"), 0);
            fn_80128CEC(fn_80129684("lift2dingSFX"), 0);
            lbl_8026C07C = LIFT_OPEN;
        }
        break;
    case LIFT_OPEN:
        fn_800AED80(lbl_8026C054);
        fn_800AED80(lbl_8026C058);
        fn_8012F8AC(lbl_8026C6EC, lbl_8026C070, lbl_8026C070);
        lbl_8026C07C = LIFT_DONE;
        lbl_8026C078 = lbl_8026BE94 + 1.5f;
        fn_80023B28(lbl_8026BE9C);
        break;
    case LIFT_DONE:
        if (lbl_8026BE94 > lbl_8026C078) {
            fn_8005B068(1);
            lbl_8026C07C = LIFT_WAIT;
        }
        break;
    }
    fn_80186980(rotation);
    fn_8018782C(rotation, lbl_8026C080);
    fn_80186980(matrix);
    fn_80185DC8(&matrix[12], lbl_8026C05C + 0xBC);
    fn_80186B1C(matrix, rotation);
    fn_80185D18(&matrix[12], lbl_8026C05C + 0xBC);
    fn_80185D18(&matrix[12], &lbl_80215710);
    fn_8016FB30(lbl_8026C05C, matrix, 0);
    fn_80185D18(&matrix[12], &lbl_80215720);
    fn_80185DC8(&matrix[12], &lbl_80215710);
    fn_8016FB30(lbl_8026C060, matrix, 0);
}
