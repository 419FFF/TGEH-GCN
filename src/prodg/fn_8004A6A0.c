#include "common.h"

typedef struct { float unk0; float time; char pad[8]; } Key_4A6A0;
typedef struct { int count; Key_4A6A0 *keys; } Track_4A6A0;
typedef struct { Track_4A6A0 *track; char pad[0x4C]; int frame; char pad54[0xC]; float speed; } Anim_4A6A0;
typedef struct { unsigned int start; unsigned int end; } Range_4A6A0;
typedef struct {
    char pad[0x58];
    Range_4A6A0 *range;
    char pad5C[0x28];
    float blend;
    char pad88[0xB8];
    char pos[4];
    float time;
    char pad148[0x18];
    char rot[4];
} Ctl_4A6A0;
typedef struct { char pad[0x64]; char anim[4]; } Obj_4A6A0;
extern float fn_800B3A64(void *);
extern int fn_80041BFC(Anim_4A6A0 *, void *, void *);
extern float lbl_8026A710;

int fn_8004A6A0(Obj_4A6A0 *obj, Ctl_4A6A0 *ctl, Anim_4A6A0 *anim)
{
    int result;
    float t;

    if (ctl->range == 0 || ((t = fn_800B3A64(obj->anim)) > (float)ctl->range->start && t < (float)ctl->range->end)) {
        result = fn_80041BFC(anim, ctl->pos, ctl->rot);
    }
    if (ctl->blend == -1.0f) {
        int i = anim->frame;
        float target;
        float step;

        if (i == anim->track->count) {
            i = 0;
        }
        target = anim->track->keys[i].time;
        step = lbl_8026A710 * anim->speed * 0.25f;
        if (ctl->time > target) {
            float next = ctl->time - step;
            if (next > target) {
                ctl->time = next;
            } else {
                ctl->time = target;
            }
        } else {
            float next = ctl->time + step;
            if (next < target) {
                ctl->time = next;
            } else {
                ctl->time = target;
            }
        }
    }
    return result;
}
