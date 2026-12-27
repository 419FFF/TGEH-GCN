#include "common.h"

struct Track_800622D0 {
    void *anim;
    float pos[4];
    float dir[4];
    float frame;
    float time;
};

extern int fn_8006938C(void *);
extern float fn_800693DC(void *, float);
extern void fn_80069268(void *, float *, float *, float);
extern void fn_80186174(float *);

void fn_800622D0(struct Track_800622D0 *track, float value) {
    int n = fn_8006938C(track->anim);

    if (value < 0.0f) {
        value = 0.0f;
    } else if (value > (float)(n - 1)) {
        value = (float)(n - 1);
    }
    track->frame = value;
    track->time = fn_800693DC(track->anim, value);
    fn_80069268(track->anim, track->pos, track->dir, track->frame);
    fn_80186174(track->dir);
}
