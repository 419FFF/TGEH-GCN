#include "common.h"

typedef struct { float v[4][4]; } Quad80157580;
typedef struct {
    int frame;
    unsigned int count;
    unsigned int blocks;
    int checked;
    int disabled;
    Quad80157580 *quads;
    int *lists;
} Mesh80157580;
extern float fn_80185FEC(float *, float *);
extern float fn_8018566C(float);
extern int fn_80159EE0(unsigned int, Quad80157580 *, int);

void fn_80157580(Mesh80157580 *mesh)
{
    unsigned int i;
    unsigned int n;

    if (!mesh->disabled) {
        if (!mesh->checked) {
            for (i = 0; i < mesh->count; i++) {
                if (fn_8018566C(fn_80185FEC(mesh->quads[i].v[0], mesh->quads[i].v[1])) > 0.01f) break;
                if (fn_8018566C(fn_80185FEC(mesh->quads[i].v[1], mesh->quads[i].v[2])) > 0.01f) break;
                if (fn_8018566C(fn_80185FEC(mesh->quads[i].v[2], mesh->quads[i].v[0])) > 0.01f) break;
            }
            if (i >= mesh->count) mesh->checked = 1;
        }
        for (i = 0; i < mesh->blocks; i++) {
            n = i * 256 + 256;
            if (n > mesh->count) n = mesh->count;
            mesh->lists[mesh->frame + i * 64] = fn_80159EE0(n - i * 256, &mesh->quads[i * 256], mesh->checked);
        }
    }
    mesh->frame++;
}
