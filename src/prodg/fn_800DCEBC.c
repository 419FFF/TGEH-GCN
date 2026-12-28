#include "common.h"

typedef struct {
    f32 x, y, z;
} EarVec;

typedef struct {
    u8 unk0[0xBC];
    EarVec pos;
} EarObject;

typedef struct {
    u8 unk0[0x10];
    u8 *values;
} EarPadData;

typedef struct {
    u8 unk0[0x4];
    f32 time;
    u8 unk8[0x8C - 0x8];
    f32 targetY;
    f32 targetX;
    f32 currentY;
    f32 currentX;
    f32 currentZ;
    f32 stickX;
    f32 stickY;
    u8 unkA8[0xAC - 0xA8];
    f32 leanX;
    f32 leanY;
    f32 leanZ;
    f32 lastLeanX;
    f32 baseX;
    f32 baseY;
    u8 unkC4[0xE0 - 0xC4];
    s32 sound;
    f32 leftEar;
    f32 rightEar;
    u8 unkEC[0xB5C - 0xEC];
    s32 timer;
    u8 unkB60[0xDE4 - 0xB60];
    EarVec listener;
    u8 unkDF0[0xDF4 - 0xDF0];
    s32 controllable;
    f32 volume;
    u8 unkDFC[0x1108 - 0xDFC];
    f32 wobble;
    u8 unk110C[0x1194 - 0x110C];
    EarObject *leftBase;
    EarObject *leftMid;
    EarObject *leftTip;
    EarObject *rightBase;
    EarObject *rightMid;
    EarObject *rightTip;
} EarState;

extern EarState lbl_80217090;
extern u8 lbl_802141A4[];
extern EarPadData *lbl_8026BEAC;
extern s32 lbl_8026C148;
extern s32 lbl_8026C14C;

void fn_800DCEBC(void) {
    f32 fn_80185758(f32);
    f32 fn_80185710(f32);
    f32 fn_8018597C(f32, f32);
    void fn_80170104(EarObject *, f32 *);
    void fn_80016868(f32 *, EarVec *, EarVec *, f32);
    void fn_8016FD48(EarObject *, f32 *);
    void fn_8016FFF0(EarObject *, f32 *);
    f32 fn_80185F04(f32 *, EarVec *);
    void fn_801295E8(s32, f32);
    void fn_801295B8(s32, f32);
    f32 mtx[16];
    EarVec axis;
    f32 volume;

    lbl_80217090.lastLeanX = lbl_80217090.leanX;
    if (lbl_802141A4[0] == 0) {
        lbl_80217090.leftEar = (fn_80185758(lbl_80217090.time * 4.0f) + 1.0f) * 0.5f;
        lbl_80217090.rightEar = (fn_80185758(lbl_80217090.time * 6.0f) + 1.0f) * 0.5f;
    } else {
        if (lbl_80217090.timer > 0) {
            lbl_80217090.timer--;
        }
        if (lbl_80217090.timer == 25) {
            lbl_80217090.controllable = 1;
            lbl_80217090.currentY = lbl_80217090.targetY = lbl_80217090.currentX = lbl_80217090.targetX = 0.0f;
        }
        if (lbl_80217090.timer > 25) {
            f32 t = (75.0f - lbl_80217090.timer) / 50.0f;
            f32 angle = t * 6.2831855f;

            lbl_80217090.leftEar = (fn_80185758(angle) + 7.0f) * 0.125f;
            lbl_80217090.rightEar = (fn_80185758(angle) + 7.0f) * 0.125f;
            lbl_80217090.leanX = fn_80185710(t * 25.132742f) * 0.02f * (1.0f - t) + lbl_80217090.baseX;
            lbl_80217090.leanY = lbl_80217090.baseY - (1.0f - fn_80185758(angle)) * 0.1f;
            lbl_80217090.currentY = lbl_80217090.wobble * fn_80185710(angle) * 0.3f;
            lbl_80217090.currentX = lbl_80217090.wobble * 2.0f * 3.1415927f * t;
            lbl_80217090.currentZ = lbl_80217090.wobble * fn_80185710(angle) * 0.3f;
        } else {
            lbl_80217090.rightEar = lbl_80217090.leftEar = 1.0f;
            if (lbl_80217090.controllable != 0) {
                lbl_80217090.leanZ = 0.0f;
                if (*(f32 *)(lbl_8026BEAC->values + lbl_8026C148 * 0x18) != 0.0f ||
                    *(f32 *)(lbl_8026BEAC->values + lbl_8026C14C * 0x18) != 0.0f) {
                    lbl_80217090.leanX = (lbl_80217090.stickX - lbl_80217090.leanX) * 0.07f + lbl_80217090.leanX;
                    lbl_80217090.leanY = (lbl_80217090.stickY - lbl_80217090.leanY) * 0.07f + lbl_80217090.leanY;
                } else {
                    lbl_80217090.leanX = (lbl_80217090.stickX - lbl_80217090.leanX) * 0.07f *
                                             __builtin_fabsf(lbl_80217090.stickX) + lbl_80217090.leanX;
                    lbl_80217090.leanY = (lbl_80217090.stickY - lbl_80217090.leanY) * 0.07f *
                                             __builtin_fabsf(lbl_80217090.stickY) + lbl_80217090.leanY;
                }
                {
                    f32 x = lbl_80217090.stickX * 4400.0f;
                    f32 y = lbl_80217090.stickY * 3300.0f;

                    lbl_80217090.targetX = fn_8018597C(x, 10000.0f);
                    lbl_80217090.targetY = -fn_8018597C(y, 10000.0f);
                }
                lbl_80217090.currentY = (lbl_80217090.targetY - lbl_80217090.currentY) * 0.3f + lbl_80217090.currentY;
                lbl_80217090.currentX = (lbl_80217090.targetX - lbl_80217090.currentX) * 0.3f + lbl_80217090.currentX;
                lbl_80217090.currentZ = (lbl_80217090.leanX - lbl_80217090.lastLeanX) * -8.0f;
            }
        }
    }

    axis.x = 0.0f;
    axis.y = 1.0f;
    axis.z = 0.0f;
    fn_80170104(lbl_80217090.leftBase, mtx);
    fn_80016868(mtx, &lbl_80217090.leftBase->pos, &axis, lbl_80217090.leftEar);
    fn_8016FD48(lbl_80217090.leftBase, mtx);
    fn_80016868(mtx, &lbl_80217090.leftBase->pos, &axis, -lbl_80217090.leftEar * 0.33f);
    fn_8016FD48(lbl_80217090.leftMid, mtx);
    fn_80016868(mtx, &lbl_80217090.leftBase->pos, &axis, -lbl_80217090.leftEar * 0.66f);
    fn_8016FD48(lbl_80217090.leftTip, mtx);
    axis.y = 0.0f;
    axis.z = 1.0f;
    fn_80170104(lbl_80217090.rightBase, mtx);
    fn_80016868(mtx, &lbl_80217090.rightBase->pos, &axis, lbl_80217090.rightEar);
    fn_8016FD48(lbl_80217090.rightBase, mtx);
    fn_80016868(mtx, &lbl_80217090.rightBase->pos, &axis, -lbl_80217090.rightEar * 0.33f);
    fn_8016FD48(lbl_80217090.rightMid, mtx);
    fn_80016868(mtx, &lbl_80217090.rightBase->pos, &axis, -lbl_80217090.rightEar * 0.66f);
    fn_8016FD48(lbl_80217090.rightTip, mtx);
    fn_8016FFF0(lbl_80217090.leftBase, mtx);
    volume = 1.0f - fn_80185F04(&mtx[12], &lbl_80217090.listener) / 6000.0f;
    if (volume < 0.0f) {
        volume = 0.0f;
    }
    if (volume > 1.0f) {
        volume = 1.0f;
    }
    fn_801295E8(lbl_80217090.sound, volume * 0.7f * lbl_80217090.volume);
    fn_801295B8(lbl_80217090.sound, lbl_80217090.leftEar);
}
