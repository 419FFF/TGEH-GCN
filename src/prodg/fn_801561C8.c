#include "common.h"

typedef struct {
    char unk0[0x10];
    s32 mode;
    char unk14[4];
    u16 start;
    u16 end;
    f32 speed;
    f32 startTime;
    f32 time;
} Anim_1561C8;
extern f32 lbl_8026CBF8;
extern s32 fn_801566B0(Anim_1561C8 *);
extern s32 fn_80185C1C(f32);

f32 fn_801561C8(Anim_1561C8 *anim, s32 delta)
{
    f32 *now = &lbl_8026CBF8;
    f32 range;
    f32 t;
    s32 end;

    if (anim->mode == 0) {
        return anim->startTime;
    }
    if (anim->time > 0.0f) {
        t = anim->time;
    } else {
        t = *now;
    }
    t = (t - anim->startTime) * anim->speed + delta;
    end = anim->end;
    if (end == 0xFFFF) {
        end = fn_801566B0(anim);
    }
    range = (u32)(end - anim->start);
    if (anim->mode == 2 || anim->mode == 5) {
        range += 1.0f;
    }
    if (range > 0.0f) {
        switch (anim->mode) {
        case 0:
            break;
        case 2:
            t -= fn_80185C1C(t / range) * range;
            break;
        case 3: {
            f32 twice = range + range;

            t -= fn_80185C1C(t / twice) * twice;
            if (t > range) {
                t = twice - t;
            }
            break;
        }
        case 4:
            t = range - t;
            if (t < 0.0f) {
                t = 0.0f;
            }
            if (t > range) {
                t = range;
            }
            break;
        case 1:
            if (t < 0.0f) {
                t = 0.0f;
            }
            if (t > range) {
                t = range;
            }
            break;
        case 5:
            t = range - (t - fn_80185C1C(t / range) * range);
            break;
        }
    } else {
        t = 0.0f;
    }
    return t + (u32)anim->start;
}
