#include "common.h"

struct Vec44368 { float x, y, z, w; };
struct Vec2_44368 { float x, z; };
struct Obj44368 { int unk0; float x; int unk8; float z; char pad[0xC]; int unk1C; char pad2[0x48]; int unk68; float unk6C; };
extern void fn_8004AED8(struct Vec44368 *);
extern float fn_80185FD0(int *, struct Vec2_44368 *);
extern void fn_8018642C(struct Vec2_44368 *, int *, float);
extern float fn_80185F04(struct Vec44368 *, int *);
float fn_80044368(struct Obj44368 *obj, struct Vec44368 *out)
{
    struct Vec44368 c;
    struct Vec2_44368 a;
    float d;
    inline void copy(struct Vec44368 *d, struct Vec44368 *s)
    {
        d->x = s->x;
        d->y = s->y;
        d->z = s->z;
    }

    fn_8004AED8(&c);
    a.x = obj->x - c.x;
    a.z = obj->z - c.z;
    d = fn_80185FD0(&obj->unk1C, &a);
    fn_8018642C(&a, &obj->unk1C, d);
    copy(out, &c);
    out->x += a.x;
    out->y = obj->unk6C;
    out->z += a.z;
    return fn_80185F04(out, &obj->unk68);
}
