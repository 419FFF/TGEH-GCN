#include "common.h"

typedef struct Stream80165320 {
    int handle;
    int unk4;
    int unk8;
    int unkC;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
} Stream80165320;

extern void fn_80169E14(void);
extern void fn_80169E54(void);
extern void *fn_80169720(int, int, int);
extern int fn_8018417C(const char *, int);
extern void fn_80184494(int, int, int);

Stream80165320 *fn_80165320(const char *name) {
    Stream80165320 *s;

    fn_80169E14();
    s = fn_80169720(0x20, 1, 1);
    s->handle = fn_8018417C(name, 0);
    s->unk14 = 0;
    s->unk18 = 0;
    s->unkC = 0;
    s->unk4 = 0;
    s->unk1C = 0;
    fn_80169E54();
    fn_80184494(s->handle, 0xC, 0);
    return s;
}
