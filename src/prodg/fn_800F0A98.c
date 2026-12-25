#include "common.h"

struct Vec0A98 { float x, y, z, w; };
struct Mtx0A98 { float m[16]; };
struct Obj0A98 { char pad0[0x2C]; void *unk2C; char pad30[0x10]; float unk40[4]; };
extern void fn_80186448(struct Vec0A98 *, float *, float);
extern void fn_80187210(struct Vec0A98 *, struct Mtx0A98 *);
extern void fn_8016FB30(void *, struct Mtx0A98 *, int);
void fn_800F0A98(struct Mtx0A98 *src, struct Obj0A98 *obj)
{
    struct Mtx0A98 mtx;
    struct Vec0A98 v;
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

    copy(mtx.m, src->m);
    fn_80186448(&v, obj->unk40, -1.0f);
    fn_80187210(&v, src);
    mtx.m[12] = v.x;
    mtx.m[13] = v.y;
    mtx.m[14] = v.z;
    fn_8016FB30(obj->unk2C, &mtx, 0);
}
