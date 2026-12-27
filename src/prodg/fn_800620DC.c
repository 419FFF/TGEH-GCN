#include "common.h"

typedef struct { int pad0[3]; int loop; } Path_800620DC;
typedef struct {
    Path_800620DC *path;
    float pos[4];
    float dir[4];
    float frame;
    float dist;
} S_800620DC;

extern float fn_80069394(Path_800620DC *);
extern int fn_8006938C(Path_800620DC *);
extern float fn_800694C0(Path_800620DC *, float);
extern void fn_80069268(Path_800620DC *, float, float *, float *);
extern float fn_801861F8(float *);

void fn_800620DC(S_800620DC *self, float step)
{
    float dist = self->dist + step;
    float len = fn_80069394(self->path);

    if (self->path->loop) {
        if (dist < 0.0f) {
            self->dist = len;
            self->frame = fn_8006938C(self->path);
        } else if (dist > len) {
            self->frame = self->dist = 0.0f;
        } else {
            self->dist = dist;
            self->frame = fn_800694C0(self->path, dist);
        }
    } else {
        if (dist <= 0.0f) {
            self->frame = self->dist = 0.0f;
        } else if (dist >= len) {
            self->dist = len;
            self->frame = fn_8006938C(self->path) - 1;
        } else {
            self->dist = dist;
            self->frame = fn_800694C0(self->path, dist);
        }
    }
    fn_80069268(self->path, self->frame, self->pos, self->dir);
    fn_801861F8(self->dir);
}
