#include "common.h"

typedef struct { float x, y, z; } Vec3_62384;
typedef struct { float x, y, z, w; } Quat_62384;
typedef struct { int unk0; Quat_62384 q; } Ctl_62384;
typedef struct { int state; char pad[0x370]; int unk374; } Info_62384;
typedef struct { char pad[0x2c]; void *node; char pad30[0xD0]; Info_62384 *info; } Player_62384;
typedef struct { int begin; int end; float rate; } Prop_62384;
extern Player_62384 *lbl_8026BE9C;
extern float lbl_8026BA48;
extern float lbl_8026A46C;
extern void fn_801700B4(void *, void *);
extern void fn_800618DC(Vec3_62384 *);
extern float fn_8018566C(float);
extern Prop_62384 *fn_800AE1D0(Player_62384 *, const char *, int);
extern void fn_8005B7B0(Vec3_62384 *, Quat_62384 *, float);
extern void fn_80062204(Ctl_62384 *, Vec3_62384 *);

static inline void copyQuat_62384(Quat_62384 *d, Quat_62384 *s)
{
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
    d->w = s->w;
}

void fn_80062384(Ctl_62384 *ctl, Quat_62384 *out, Vec3_62384 *v)
{
    Info_62384 *info = lbl_8026BE9C->info;
    int tmp[2];

    fn_801700B4(lbl_8026BE9C->node, tmp);
    fn_800618DC(v);
    if (fn_8018566C(v->y - lbl_8026BA48) > 1200.0f) {
        lbl_8026BA48 = v->y;
    } else {
        lbl_8026BA48 = (v->y - lbl_8026BA48) * lbl_8026A46C + lbl_8026BA48;
    }
    v->y = lbl_8026BA48;
    if (info->state == 0xF) {
        Prop_62384 *p = fn_800AE1D0(lbl_8026BE9C, "AnimationFramesClamberUp", 0);
        float t = (float)(unsigned int)(p->end - p->begin) / p->rate;
        if (info->unk374 == 1) {
            fn_8005B7B0(v, out, t);
        }
    }
    fn_80062204(ctl, v);
    copyQuat_62384(out, &ctl->q);
}
