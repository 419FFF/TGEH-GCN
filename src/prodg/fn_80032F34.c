#include "common.h"

struct Vec32F34 { float x, y, z; };
struct Sub32F34 { struct Vec32F34 pos; int pad0; int unk10; int pad1[2]; float unk1C; int pad2; unsigned char unk24; int unk28; };
struct Obj32F34 { char pad[0x34]; struct Vec32F34 pos; char pad2[0x4C]; struct Vec32F34 vel; };
struct Anim32F34 { int a; int b; float c; };
extern char lbl_801BE6A8[];
extern int lbl_8026C6C0, lbl_8026C6C4, lbl_8026C6C8;
extern int fn_80003E3C(char *);
extern void fn_8012F8AC(int, char *, int);
extern struct Anim32F34 *fn_800AE1D0(char *, char *, int);
extern void fn_800B39CC(char *, int, int, int, float, float);
extern void fn_800226E0(char *);
void fn_80032F34(char *self, struct Obj32F34 *obj)
{
    struct Sub32F34 *sub = (struct Sub32F34 *)(self + 0x140);
    struct Anim32F34 *anim;
    int busy;
    inline void copy(float *d, float *s)
    {
        d[0] = s[0];
        d[1] = s[1];
        d[2] = s[2];
    }
    inline void reset(struct Sub32F34 *s, int v)
    {
        s->unk10 = v;
    }

    obj->vel.x = 0.0f;
    obj->vel.y = 0.0f;
    obj->vel.z = 0.0f;
    busy = fn_80003E3C(self);
    if (!busy) {
        reset(sub, busy);
        sub->unk24 = 1;
        sub->unk1C = 0.0f;
        copy((float *)&sub->pos, (float *)&obj->pos);
        reset(sub, busy);
        sub->unk28 = 1;
        fn_8012F8AC(lbl_8026C6C0, self, 0);
        fn_8012F8AC(lbl_8026C6C4, self, 0);
        fn_8012F8AC(lbl_8026C6C8, self, 0);
    }
    anim = fn_800AE1D0(self, lbl_801BE6A8, 0);
    fn_800B39CC(self + 0x64, 1, anim->a, anim->b, anim->c, 0.2f);
    fn_800226E0(self);
}
