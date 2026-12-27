#include "common.h"

extern f32 lbl_8026CBF8;
void fn_80156560(void *obj, f32 frame) {
    typedef struct {
        u8 pad0[0x10];
        s32 mode;
        u8 pad14[4];
        u16 start;
        u16 end;
        f32 rate;
        f32 startTime;
        f32 time;
    } Anim;
    Anim *anim = obj;
    f32 *now = &lbl_8026CBF8;
    f32 t;
    f32 len;

    if (anim->mode == 0) {
        anim->startTime = frame;
        return;
    }
    if (anim->time > 0.0f) {
        t = anim->time;
    } else {
        t = *now;
    }
    switch (anim->mode) {
    case 0:
        break;
    case 1:
    case 2:
    case 3:
        anim->startTime = t - (frame - anim->start) / anim->rate;
        break;
    case 4:
    case 5:
        len = anim->end - anim->start;
        if (anim->mode == 5) {
            len += 1.0f;
        }
        anim->startTime = t - (len - (frame - anim->start)) / anim->rate;
        break;
    }
}
