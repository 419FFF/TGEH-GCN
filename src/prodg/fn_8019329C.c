#include "common.h"

typedef struct { s32 x, y, w, h; } R8019329C;
typedef struct { s32 a0; s32 a4; R8019329C r; s32 b[4]; s32 c28; s32 c2c; s32 c30; s32 pad[4]; s32 c44; s32 c48; s32 c4c; s32 pad2[2]; } S8019329C;
void fn_80193334(s32 *);

void fn_8019329C(s32 arg0, s32 arg1, R8019329C *arg2, s32 arg3, s32 arg4) {
    S8019329C s;

    s.a0 = arg0;
    s.a4 = arg1;
    if (arg2 != 0) {
        s.r.x = arg2->x;
        s.r.y = arg2->y;
        s.r.w = arg2->w;
        s.r.h = arg2->h;
    } else {
        s.r.x = 0;
        s.r.y = 0;
        s.r.w = 0;
        s.r.h = 0;
    }
    s.c28 = arg3;
    s.c2c = arg4;
    s.c44 = 1;
    s.b[0] = 0;
    s.b[1] = 0;
    s.b[2] = 0;
    s.b[3] = 0;
    s.c30 = 0;
    s.c48 = 0;
    s.c4c = 0;
    fn_80193334((s32 *)&s);
}
