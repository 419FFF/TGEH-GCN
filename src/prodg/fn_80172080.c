#include "common.h"

typedef struct {
    float m[4][4];
} Mtx_80172080;

typedef struct {
    unsigned int count;
    float plane[4];
    float (*verts)[4];
} Face_80172080;

typedef struct Obj_80172080 {
    char pad0[0x23];
    unsigned char unk23;
    char pad24[0x2C - 0x24];
    struct Obj_80172080 **unk2C;
    char pad30[0x3C - 0x30];
    Mtx_80172080 mtx[2];
    char padBC[0xD0 - 0xBC];
    int unkD0;
    char padD4[0xD8 - 0xD4];
    unsigned int numFaces;
    Face_80172080 *faces;
} Obj_80172080;

extern int lbl_8026AFB8;
extern Obj_80172080 *lbl_8026CB90;
extern int lbl_8026CBF0;

void fn_801687E4(void);
void fn_801683C4(Obj_80172080 *);
unsigned int fn_80171CE0(Obj_80172080 *, Obj_80172080 **, int, unsigned int, unsigned int *, float *, int);
unsigned int fn_8017114C(Obj_80172080 *, Face_80172080 *, unsigned int, float *, float *, float *, float *);
Obj_80172080 *fn_801714B0(Obj_80172080 *);
void fn_80187264(float *, float *, Mtx_80172080 *);
float fn_80185FEC(float *, float *);
int fn_80160354(float *, float *, float *, float *, float *, int, int);

void fn_80172080(Obj_80172080 *root, unsigned int n, unsigned int *counts, float *pts, float *bounds)
{
    unsigned int found[32];
    float out[512];
    Obj_80172080 *list[32];
    float rect[4];
    float work[256];
    float v10[4];
    float v20[4];
    Obj_80172080 *node;
    unsigned int count, i, nfound, j, k, total, base;

    node = root;
    fn_801687E4();
    while (node->unk2C != 0) {
        node = *node->unk2C;
        fn_801683C4(node);
    }
    lbl_8026AFB8++;
    count = fn_80171CE0(root, list, 0, n, counts, pts, 0);
    for (i = 0; i < count; i++) {
        Obj_80172080 *obj;
        float *pr = rect;

        rect[0] = 100.0f;
        pr[1] = 100.0f;
        pr[2] = -100.0f;
        pr[3] = -100.0f;
        nfound = 0;
        total = 0;
        obj = list[i];
        for (j = 0; j < obj->numFaces; j++) {
            for (base = 0, k = 0; k < n; k++) {
                unsigned int num = fn_8017114C(list[i], &obj->faces[j], counts[k], pts + base * 4, out + total * 4, pr, work);
                if (num > 2) {
                    found[nfound++] = num;
                    total += num;
                }
                base += counts[k];
            }
        }
        if (nfound == 0 && lbl_8026CB90->unkD0 == lbl_8026CBF0) {
            fn_80187264(v10, lbl_8026CB90->mtx[1 - lbl_8026CB90->unk23].m[3], &obj->mtx[obj->unk23]);
            fn_80187264(v20, lbl_8026CB90->mtx[lbl_8026CB90->unk23].m[3], &obj->mtx[obj->unk23]);
            for (j = 0; j < obj->numFaces; j++) {
                Face_80172080 *face = &obj->faces[j];
                float d1, d2;

                d1 = fn_80185FEC(v10, face->plane) - fn_80185FEC(face->verts[0], face->plane);
                d2 = fn_80185FEC(v20, face->plane) - fn_80185FEC(face->verts[0], face->plane);
                if (!(d2 < 0.0f) && !(d1 > 0.0f)) {
                    for (k = 2; k < face->count; k++) {
                        if (fn_80160354(v10, v20, face->verts[0], face->verts[k - 1], face->verts[k], 0, 0)) {
                            fn_80172080(fn_801714B0(list[i]), n, counts, pts, bounds);
                            break;
                        }
                    }
                    if (k < face->count) {
                        break;
                    }
                }
            }
        }
        if (nfound) {
            fn_801714B0(list[i]);
            fn_80172080(fn_801714B0(list[i]), nfound, found, out, pr);
        }
    }
    lbl_8026AFB8--;
}
