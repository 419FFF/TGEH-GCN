#include "common.h"

typedef struct {
    float x, y, z;
} Vec43;
typedef struct {
    float x, y;
} Vec2_43;
typedef struct {
    Vec43 pos;
    Vec43 dir;
    Vec2_43 perp;
    float len;
} Seg43;
extern void fn_80185E34(Vec43 *, Vec43 *, Vec43 *);
extern float fn_80186070(Vec43 *);
extern void fn_801863D0(Vec43 *, float);
extern void fn_80186100(Vec2_43 *);
extern const float lbl_801C0118[];

void fn_80043DCC(Seg43 *seg, Vec43 *start, Vec43 *end)
{
    Vec2_43 *perp;

    seg->pos.x = start->x;
    seg->pos.y = start->y;
    seg->pos.z = start->z;
    fn_80185E34(&seg->dir, end, start);
    seg->len = fn_80186070(&seg->dir);
    fn_801863D0(&seg->dir, lbl_801C0118[0] / seg->len);
    perp = &seg->perp;
    perp->x = -seg->dir.z;
    perp->y = seg->dir.x;
    fn_80186100(perp);
}
