#include "common.h"

struct Vec_7EC80 { float x, y, z; };
struct Sub_7EC80 { int pad; struct Vec_7EC80 pos; };
struct Src_7EC80 { char pad[0x30]; struct Vec_7EC80 pos; };
struct Obj_7EC80 { char pad[0x54]; char anim[0x128]; struct Sub_7EC80 *sub; };
extern void fn_8015DE90(struct Obj_7EC80 *);
extern float fn_80185F04(struct Vec_7EC80 *, struct Vec_7EC80 *);
extern void fn_8015C63C(void *, float);

void fn_8007EC80(struct Obj_7EC80 *obj, int arg1, struct Src_7EC80 *src)
{
    struct Sub_7EC80 *sub;
    float dist;

    fn_8015DE90(obj);
    sub = obj->sub;
    dist = fn_80185F04(&sub->pos, &src->pos);
    if (src->pos.y > -1200.0f) {
        fn_8015C63C(obj->anim, 0.0f);
    } else {
        fn_8015C63C(obj->anim, dist * 4.0f);
    }
    sub->pos.x = src->pos.x;
    sub->pos.y = src->pos.y;
    sub->pos.z = src->pos.z;
}
