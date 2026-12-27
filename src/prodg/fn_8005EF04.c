#include "common.h"

struct Vec4_5EF04 { float x, y, z, w; };
struct Obj_5EF04 { char pad[0xcc]; unsigned short flags; };
extern void fn_801700B4(struct Obj_5EF04 *, int *);
extern void fn_80187264(struct Vec4_5EF04 *, void *, int);
extern int fn_8016E520(struct Obj_5EF04 *, struct Vec4_5EF04 *, struct Vec4_5EF04 *, struct Vec4_5EF04 *, int, int);
extern void fn_80187170(void *, struct Vec4_5EF04 *, int);

int fn_8005EF04(struct Obj_5EF04 *obj, void *start, void *end)
{
    struct Vec4_5EF04 a;
    struct Vec4_5EF04 b;
    struct Vec4_5EF04 hit;
    int pos;

    if (obj->flags & 2) {
        return 0;
    }
    fn_801700B4(obj, &pos);
    fn_80187264(&a, start, pos);
    fn_80187264(&b, end, pos);
    if (fn_8016E520(obj, &a, &b, &hit, 0, 0)) {
        fn_80187170(end, &hit, pos);
        return 1;
    }
    return 0;
}
