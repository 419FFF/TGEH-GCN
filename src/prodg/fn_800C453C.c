#include "common.h"

extern void fn_801341C8(char *, const char *);
extern char *fn_80134454(char *, const char *);
extern int fn_8012B03C(int, char *);
extern const char lbl_801C86AC[];
extern int lbl_8026BEBC;
typedef struct { char pad0[8]; int unk8; char padC[8]; } Entry800C453C;
typedef struct { char pad0[0x2C]; int unk2C; Entry800C453C *unk30; } Obj800C453C;

void fn_800C453C(Obj800C453C *obj, char **args)
{
    Entry800C453C *e = &obj->unk30[obj->unk2C];
    char buf[128];
    char *s;

    fn_801341C8(buf, args[0]);
    s = fn_80134454(buf, lbl_801C86AC);
    if (s != 0)
        *s = 0;
    e->unk8 = fn_8012B03C(lbl_8026BEBC, buf);
}
