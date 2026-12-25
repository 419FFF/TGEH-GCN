#include "common.h"

typedef struct { float v[9]; } Mat800CD54C;
typedef struct { char unk0[0xDC]; Mat800CD54C m; } Thing800CD54C;
typedef struct { char unk0[0x2C]; Thing800CD54C *thing; } Obj800CD54C;
extern Obj800CD54C *fn_800ADFD8(const char *);
extern void fn_8016830C(Thing800CD54C *, Mat800CD54C *);
extern char *lbl_8026C2BC;
extern const char lbl_801C9040[];
extern const char lbl_801C9058[];
extern const char lbl_801C9070[];

void fn_800CD54C(void)
{
    char *g = lbl_8026C2BC;
    Mat800CD54C s;
    Obj800CD54C *o;

    o = fn_800ADFD8(lbl_801C9040);
    s = o->thing->m;
    s.v[6] = *(float *)(g + 0x1340);
    fn_8016830C(o->thing, &s);
    o = fn_800ADFD8(lbl_801C9058);
    s = o->thing->m;
    s.v[6] = *(float *)(g + 0x137C);
    fn_8016830C(o->thing, &s);
    o = fn_800ADFD8(lbl_801C9070);
    s = o->thing->m;
    s.v[6] = *(float *)(g + 0x13B8);
    fn_8016830C(o->thing, &s);
}
