#include "common.h"

struct Mtx0D24 { float m[16]; };
struct Out0D24 { int unk0; void *obj; struct Mtx0D24 cur; struct Mtx0D24 prev; };
struct Ctx0D24 { char pad[0x2C]; int unk2C; };
struct Self0D24 { struct Ctx0D24 *ctx; };
extern char lbl_801CC99C[];
extern void *fn_80170404(int, int, int);
extern void fn_8016FFF0(void *, struct Mtx0D24 *);
extern void fn_800F0BAC(void *, struct Mtx0D24 *);
extern int fn_80132F1C(char *, const char *, ...);
void fn_800F0D24(struct Self0D24 *self, int id, struct Out0D24 *out)
{
    char error[256];
    struct Mtx0D24 mtx;
    void *obj;
    inline void copy(float *d, float *s)
    {
        d[0] = s[0];
        d[1] = s[1];
        d[2] = s[2];
        d[3] = s[3];
        d[4] = s[4];
        d[5] = s[5];
        d[6] = s[6];
        d[7] = s[7];
        d[8] = s[8];
        d[9] = s[9];
        d[10] = s[10];
        d[11] = s[11];
        d[12] = s[12];
        d[13] = s[13];
        d[14] = s[14];
        d[15] = s[15];
    }

    obj = fn_80170404(self->ctx->unk2C, id, 0x18);
    if (obj != 0) {
        out->obj = obj;
        fn_8016FFF0(obj, &mtx);
        fn_800F0BAC(obj, &out->cur);
        copy(out->prev.m, out->cur.m);
    } else {
        fn_80132F1C(error, lbl_801CC99C, id);
    }
}
