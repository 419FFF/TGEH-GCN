#include "common.h"

void fn_80169C38(void *);
void fn_80193334(s32 *);
typedef struct { s32 x, y, w, h; } R8019329C;
typedef struct { s32 a0; s32 a4; R8019329C r; s32 b[4]; s32 c28; s32 c2c; s32 c30; s32 pad[4]; s32 c44; s32 c48; s32 c4c; } S8019329C;

void fn_80193264(void *p) {
    fn_80169C38(*(void **)((u8 *)p + 0x4C));
    fn_80169C38(p);
}
