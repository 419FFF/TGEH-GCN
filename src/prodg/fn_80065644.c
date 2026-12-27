#include "common.h"

typedef struct { float x, y, z, w; } Vec4_65644;
typedef struct { float m[4][4]; } Mtx_65644;

extern char *lbl_8026BE9C;
extern char *lbl_8026BA80;
extern float lbl_8026BA88;
extern float lbl_8026BA8C;
extern float lbl_8026BA90;
extern Mtx_65644 lbl_801F1F14;

extern void fn_8016FFF0(void *obj, Mtx_65644 *out);
extern int fn_80158AF4(void *skel, char *name);
extern void fn_80158B90(void *skel, int bone, Mtx_65644 *out);
extern void fn_80186A68(Mtx_65644 *out, Mtx_65644 *a, Mtx_65644 *b);
extern float fn_80065460(void *path, void *pos, unsigned int scale);
extern void fn_8017060C(void *path, float t, Vec4_65644 *pos, Vec4_65644 *dir);
extern void fn_80186174(Vec4_65644 *v);
extern void fn_80186980(Mtx_65644 *m);
extern void fn_80187F98(Mtx_65644 *m, Vec4_65644 *from, Vec4_65644 *to, float roll);
extern void fn_801878C8(Mtx_65644 *m, float x, float y, float z);

static inline void setTrans(Mtx_65644 *m, Vec4_65644 *v)
{
    m->m[3][0] = v->x;
    m->m[3][1] = v->y;
    m->m[3][2] = v->z;
}

void fn_80065644(void)
{
    Vec4_65644 pos;
    Vec4_65644 target;
    Mtx_65644 world;
    Mtx_65644 mtx;
    Mtx_65644 bone;
    Vec4_65644 dir;
    Mtx_65644 look;
    Mtx_65644 rot;
    float t;
    int node;

    fn_8016FFF0(*(void **)(lbl_8026BE9C + 0x2c), &mtx);
    node = fn_80158AF4(*(void **)(lbl_8026BE9C + 0x98), "waist");
    fn_80158B90(*(void **)(lbl_8026BE9C + 0x98), node, &bone);
    fn_80186A68(&world, &bone, &mtx);
    t = fn_80065460(lbl_8026BA80 + 4, world.m[3], 0x32);
    fn_8017060C(lbl_8026BA80 + 4, t, &target, &dir);
    fn_80186174(&dir);
    pos.x = dir.x * lbl_8026BA88 + target.x;
    pos.y = dir.y * lbl_8026BA88 + target.y;
    pos.z = dir.z * lbl_8026BA88 + target.z;
    pos.w = 1.0f;
    t = fn_80065460(lbl_8026BA80 + 4, &pos, 0x32);
    fn_8017060C(lbl_8026BA80 + 4, t, &pos, 0);
    pos.y += lbl_8026BA8C;
    target.y = pos.y;
    pos.w = 1.0f;
    target.w = 1.0f;
    fn_80186980(&look);
    fn_80187F98(&look, &pos, &target, 0.0f);
    fn_80186980(&rot);
    fn_801878C8(&rot, lbl_8026BA90 * 3.14159265f / 180.0f, 0.0f, 0.0f);
    fn_80186A68(&mtx, &rot, &look);
    setTrans(&mtx, &pos);
    mtx.m[0][3] = 0.0f;
    mtx.m[1][3] = 0.0f;
    mtx.m[2][3] = 0.0f;
    mtx.m[3][3] = 1.0f;
    lbl_801F1F14 = mtx;
}
