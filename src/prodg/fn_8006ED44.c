#include "common.h"

void fn_80186508(void *, void *, void *);
int fn_80186174(void *);
void fn_8006ED44(void *obj, const f32 *pos)
{
    struct Vec3 { f32 x, y, z; };
    struct Camera { char unk0[0x10]; struct Vec3 up; char unk1C[4]; struct Vec3 target; } *cam = obj;
    inline void copy(struct Vec3 *d, const struct Vec3 *s)
    {
        d->x = s->x;
        d->y = s->y;
        d->z = s->z;
    }
    inline void set(struct Vec3 *d, f32 x, f32 y, f32 z)
    {
        d->x = x;
        d->y = y;
        d->z = z;
    }

    copy(&cam->target, (const struct Vec3 *)pos);
    set(&cam->up, 0.0f, 1.0f, 0.0f);
    fn_80186508(cam, &cam->up, &cam->target);
    fn_80186174(cam);
}
