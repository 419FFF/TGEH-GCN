#include "common.h"

typedef struct { u16 type; u16 pad2; void *unk4; void *unk8; } Res_8015E250;
extern char *fn_801341C8(char *, const char *);
extern u32 fn_8013424C(const char *);
extern char *fn_80134090(char *, const char *);
extern s32 fn_80183D48(const char *);
extern void *fn_80165320(const char *);
extern void *fn_801653A8(void *);
extern void *fn_8015AE24(void *, s32);
extern void fn_80165504(void *);
extern void fn_80164FE0(const char *, Res_8015E250 **);
Res_8015E250 *fn_8015E250(const char *name) {
    char buf[0x100];
    Res_8015E250 *r;
    void *h;

    fn_801341C8(buf, name);
    buf[fn_8013424C(buf) - 3] = 0;
    fn_80134090(buf, "banr");
    if (fn_80183D48(buf)) {
        h = fn_80165320(buf);
        r = fn_801653A8(h);
        r->unk8 = fn_801653A8(h);
        r->unk4 = fn_8015AE24(h, 1);
        fn_80165504(h);
        r->type = 1;
        return r;
    }
    if (fn_80183D48(name)) {
        fn_80164FE0(name, &r);
        return r;
    }
    return 0;
}
