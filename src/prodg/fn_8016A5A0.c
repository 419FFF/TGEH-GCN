#include "common.h"

typedef struct {
    float x, y, z, w;
} Vec4_8016A5A0;
typedef struct {
    float x, y;
} UV_8016A5A0;
typedef struct {
    Vec4_8016A5A0 r[4];
} Mtx_8016A5A0;
extern void fn_80186980(Mtx_8016A5A0 *);
extern void fn_80185E34(Vec4_8016A5A0 *, Vec4_8016A5A0 *, Vec4_8016A5A0 *);
extern void fn_80186508(Vec4_8016A5A0 *, Vec4_8016A5A0 *, Vec4_8016A5A0 *);
extern void fn_80187A00(Mtx_8016A5A0 *, Mtx_8016A5A0 *);
extern void fn_80186A68(Mtx_8016A5A0 *, Mtx_8016A5A0 *, Mtx_8016A5A0 *);

void fn_8016A5A0(unsigned int count, Vec4_8016A5A0 *verts, unsigned short *indices, UV_8016A5A0 *uvs, Vec4_8016A5A0 *out)
{
    unsigned int i;
    int j;
    Mtx_8016A5A0 pm;
    Mtx_8016A5A0 inv;
    Mtx_8016A5A0 tm;
    Mtx_8016A5A0 result;
    Vec4_8016A5A0 pos[3];
    Vec4_8016A5A0 tex[3];
    inline void copyPos(Vec4_8016A5A0 *d, Vec4_8016A5A0 *s)
    {
        d->x = s->x;
        d->y = s->y;
        d->z = s->z;
    }
    inline void copyUV(Vec4_8016A5A0 *d, UV_8016A5A0 *s)
    {
        d->x = s->x;
        d->y = s->y;
    }
    inline void setVec(Vec4_8016A5A0 *d, int n, float x, float y, float z, float w)
    {
        d[n].x = x;
        d[n].y = y;
        d[n].z = z;
        d[n].w = w;
    }

    for (i = 0; i < count; i++) {
        int k = i * 2;
        for (j = 0; j < 3; j++) {
            unsigned short v = indices[j];
            copyPos(&pos[j], &verts[v]);
            pos[j].w = 1.0f;
            copyUV(&tex[j], &uvs[v]);
            tex[j].z = 0.0f;
            tex[j].w = 1.0f;
        }
        fn_80186980(&pm);
        fn_80185E34(&pm.r[0], &pos[1], &pos[0]);
        fn_80185E34(&pm.r[1], &pos[2], &pos[0]);
        fn_80186508(&pm.r[2], &pm.r[0], &pm.r[1]);
        pm.r[3].x = pos[0].x;
        pm.r[3].y = pos[0].y;
        pm.r[3].z = pos[0].z;
        pm.r[3].w = pos[0].w;
        fn_80187A00(&inv, &pm);
        fn_80186980(&tm);
        tm.r[0].x = tex[1].x - tex[0].x;
        tm.r[0].y = tex[1].y - tex[0].y;
        tm.r[1].x = tex[2].x - tex[0].x;
        tm.r[1].y = tex[2].y - tex[0].y;
        fn_80186508(&tm.r[2], &tm.r[0], &tm.r[1]);
        tm.r[3].x = tex[0].x;
        tm.r[3].y = tex[0].y;
        fn_80186A68(&result, &inv, &tm);
        setVec(out, k, result.r[0].x, result.r[1].x, result.r[2].x, result.r[3].x);
        setVec(out, k + 1, result.r[0].y, result.r[1].y, result.r[2].y, result.r[3].y);
        indices += 4;
    }
}
