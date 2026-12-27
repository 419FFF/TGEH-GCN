#include "common.h"

typedef struct { float x, y, z; } WeldPos;
typedef struct { float u, v; } WeldUV;
typedef struct { float x, y, z, w; } WeldVertex;
typedef struct { unsigned short a, b, c, material; } WeldTri;

typedef struct {
    char unk0[0xC];
    unsigned int vertexCount;
    WeldPos *vertices;
    char unk14[0x20 - 0x14];
    WeldUV *uvs;
    char unk24[0x34 - 0x24];
    unsigned int indexCount;
    unsigned short *indices;
} WeldMesh;

typedef struct {
    WeldMesh *mesh;
    char unk4[0xB0 - 4];
    int *shader;
    unsigned short material;
    unsigned short flags;
} WeldPart;

typedef struct {
    unsigned int partCount;
    char unk4[0xC];
    WeldPart *parts;
    unsigned int flags;
    char unk18[0x34 - 0x18];
    int welded;
} WeldModel;

extern void fn_80169E14(void);
extern void fn_80169E54(void);
extern void *fn_80169720(unsigned int, int, int);
extern void fn_80169C38(void *);
extern void fn_8016A5A0(unsigned int, WeldVertex *, WeldTri *, WeldUV *, void *);
extern int fn_801630BC(WeldVertex *, WeldTri *, unsigned int, unsigned int, void *);

static inline int partOpaque(WeldPart *p)
{
    return !(p->flags & 1);
}

static inline int partForced(WeldPart *p)
{
    return p->flags & 2;
}

static inline void copyPos(WeldVertex *d, WeldPos *s)
{
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

int fn_8016A7F8(WeldModel *model)
{
    WeldVertex *verts;
    WeldTri *tris;
    void *triUVs = 0;
    WeldUV *uvs;
    unsigned int vertexCount = 0;
    unsigned int triCount = 0;
    int result = 0;
    unsigned int i, j;
    int hasUVs;

    for (i = 0; i < model->partCount; i++)
        if (partOpaque(&model->parts[i]))
            break;
    if (i >= model->partCount)
        model->flags |= 1;
    for (i = 0; i < model->partCount; i++) {
        if (partForced(&model->parts[i])) {
            model->flags |= 2;
            break;
        }
    }
    for (i = 0; i < model->partCount; i++) {
        if ((model->flags & 1) && !(model->flags & 2))
            continue;
        if (partOpaque(&model->parts[i]) || partForced(&model->parts[i])) {
            vertexCount += model->parts[i].mesh->vertexCount;
            triCount += model->parts[i].mesh->indexCount / 3;
        }
    }
    if (triCount == 0)
        return 0;
    for (i = 0; i < model->partCount; i++)
        if (*model->parts[i].shader == 0xE)
            break;
    hasUVs = i != model->partCount;

    fn_80169E14();
    tris = fn_80169720(triCount * sizeof(WeldTri), 1, 1);
    verts = fn_80169720(vertexCount * sizeof(WeldVertex), 1, 1);
    if (hasUVs) {
        triUVs = fn_80169720(triCount * 32, 1, 1);
        uvs = fn_80169720(vertexCount * sizeof(WeldUV), 1, 1);
    }
    fn_80169E54();

    triCount = 0;
    vertexCount = 0;
    for (i = 0; i < model->partCount; i++) {
        if ((model->flags & 1) && !(model->flags & 2))
            continue;
        if (partOpaque(&model->parts[i]) || partForced(&model->parts[i])) {
            for (j = 0; j < model->parts[i].mesh->indexCount / 3; j++) {
                tris[triCount].a = model->parts[i].mesh->indices[j * 3] + vertexCount;
                tris[triCount].b = model->parts[i].mesh->indices[j * 3 + 1] + vertexCount;
                tris[triCount].c = model->parts[i].mesh->indices[j * 3 + 2] + vertexCount;
                tris[triCount].material = model->parts[i].material;
                triCount++;
            }
            for (j = 0; j < model->parts[i].mesh->vertexCount; j++) {
                if (hasUVs) {
                    WeldUV *src = model->parts[i].mesh->uvs;
                    if (src) {
                        uvs[vertexCount].u = src[j].u;
                        uvs[vertexCount].v = src[j].v;
                    } else {
                        uvs[vertexCount].u = 0.0f;
                        uvs[vertexCount].v = 0.0f;
                    }
                }
                copyPos(&verts[vertexCount++], &model->parts[i].mesh->vertices[j]);
            }
        }
    }
    if (hasUVs) {
        fn_8016A5A0(triCount, verts, tris, uvs, triUVs);
        fn_80169C38(uvs);
    }
    if (vertexCount != 0) {
        unsigned short *remap;
        unsigned short n;

        fn_80169E14();
        remap = fn_80169720(vertexCount * 2, 1, 1);
        fn_80169E54();
        n = 0;
        for (i = 0; i < vertexCount; i++) {
            if (verts[i].x != 3.40282347e+38f) {
                remap[i] = n;
                for (j = i + 1; j < vertexCount; j++) {
                    if (verts[j].x != 3.40282347e+38f && verts[i].x == verts[j].x && verts[i].y == verts[j].y && verts[i].z == verts[j].z) {
                        verts[j].x = 3.40282347e+38f;
                        remap[j] = n;
                    }
                }
                n++;
            }
        }
        j = 0;
        for (i = 0; i < vertexCount; i++) {
            if (verts[i].x != 3.40282347e+38f) {
                verts[j].x = verts[i].x;
                verts[j].y = verts[i].y;
                verts[j].z = verts[i].z;
                j++;
            }
        }
        for (i = 0; i < triCount; i++) {
            tris[i].a = remap[tris[i].a];
            tris[i].b = remap[tris[i].b];
            tris[i].c = remap[tris[i].c];
        }
        fn_80169C38(remap);
        model->welded = 1;
        result = fn_801630BC(verts, tris, j, triCount, hasUVs ? triUVs : 0);
    }
    if (hasUVs)
        fn_80169C38(triUVs);
    fn_80169C38(verts);
    fn_80169C38(tris);
    return result;
}
