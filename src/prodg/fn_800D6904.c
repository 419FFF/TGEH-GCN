#include "common.h"

typedef struct {
    float m[4][4];
} MtxD69;

typedef struct {
    char pad00[0x10];
    void *target;
    char pad14[8];
    float speed;
    char pad20[4];
    unsigned char active;
    unsigned char locked;
    char pad26[2];
    int count;
} CamD69;

typedef struct {
    char pad[0x2c];
    int handle;
} ObjD69;

typedef struct {
    int state;
    char pad[0xf8];
    int level;
} ActorD69;

extern ObjD69 *lbl_8026C324;
extern ObjD69 *lbl_8026BE9C;
extern float lbl_8026A908;
extern float lbl_8026A918;
extern void fn_8016FFF0(int, MtxD69 *);

void fn_800D6904(ActorD69 *self)
{
    MtxD69 a;
    MtxD69 b;

    if (self->level <= 5) {
        fn_8016FFF0(lbl_8026C324->handle, &a);
        fn_8016FFF0(lbl_8026BE9C->handle, &b);
        if (self->state != 0xb && self->state != 0xc && self->state != 0x17 && self->state != 0 &&
            self->state != 1 && self->state != 0xe && self->state != 0x13 && self->state != 0xd &&
            self->state != 0x11 && (self->state != 0x12 || !(lbl_8026A908 < 1.0f))) {
            float dx = b.m[3][0] - a.m[3][0];
            float dz = b.m[3][2] - a.m[3][2];

            if (dx * dx + dz * dz < 40000.0f) {
                CamD69 *cam = (CamD69 *)((char *)lbl_8026BE9C + 0x140);

                lbl_8026A918 = 0.0f;
                self->state = 0x16;
                if (cam->locked == 0) {
                    cam->target = lbl_8026C324;
                    cam->active = 1;
                    cam->count = 0;
                    cam->speed = 1.0f;
                }
            }
        }
    }
}
