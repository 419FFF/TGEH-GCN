#include "common.h"

typedef struct { float x, y, z, w; } V_80042A74;
struct C_80042A74 { unsigned int count; int pad; int loop; };
extern void fn_8017060C(struct C_80042A74 *, V_80042A74 *, V_80042A74 *, float);
extern float fn_80186070(V_80042A74 *);
extern void fn_80186448(float *, V_80042A74 *, float);
extern float lbl_8026A710;

void fn_80042A74(struct C_80042A74 *path, float *time, float *pos, float *dir, float speed)
{
    V_80042A74 tan;
    V_80042A74 p;
    float len;

    fn_8017060C(path, &p, &tan, *time);
    len = fn_80186070(&tan);
    if (dir) {
        if (speed < 0.0f)
            fn_80186448(dir, &tan, -1.0f / len);
        else
            fn_80186448(dir, &tan, 1.0f / len);
    }
    pos[0] = p.x;
    pos[1] = p.y;
    pos[2] = p.z;
    *time += lbl_8026A710 * speed / len;
    if (path->loop && *time >= path->count)
        *time -= path->count;
}
