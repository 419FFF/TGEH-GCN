#include "common.h"

typedef struct { float x, y, z; } V_800A5DE0;
typedef struct { int pad0[3]; V_800A5DE0 center; float radius; int pad1c; unsigned short *indices; unsigned int count; int pad28[2]; } Part_800A5DE0;
typedef struct { Part_800A5DE0 *parts; int pad4; unsigned int part_count; int padc[2]; V_800A5DE0 *vertices; V_800A5DE0 max; V_800A5DE0 min; } Mesh_800A5DE0;
extern Mesh_800A5DE0 *lbl_8026BE58;
extern float fn_80185FA8(V_800A5DE0 *, V_800A5DE0 *);

void fn_800A5DE0(void)
{
    unsigned int i;
    unsigned int j;

    lbl_8026BE58->max.x = -100000.0f;
    lbl_8026BE58->max.y = -100000.0f;
    lbl_8026BE58->max.z = -100000.0f;
    lbl_8026BE58->min.x = 100000.0f;
    lbl_8026BE58->min.y = 100000.0f;
    lbl_8026BE58->min.z = 100000.0f;
    for (i = 0; i < lbl_8026BE58->part_count; i++) {
        Part_800A5DE0 *part = &lbl_8026BE58->parts[i];
        part->center.x = 0.0f;
        part->center.y = 0.0f;
        part->center.z = 0.0f;
        for (j = 0; j < part->count; j++) {
            float x = lbl_8026BE58->vertices[part->indices[j]].x;
            float y = lbl_8026BE58->vertices[part->indices[j]].y;
            float z = lbl_8026BE58->vertices[part->indices[j]].z;
            part->center.x += x;
            part->center.y += y;
            part->center.z += z;
            if (x > lbl_8026BE58->max.x)
                lbl_8026BE58->max.x = x;
            if (x < lbl_8026BE58->min.x)
                lbl_8026BE58->min.x = x;
            if (y > lbl_8026BE58->max.y)
                lbl_8026BE58->max.y = x;
            if (y < lbl_8026BE58->min.y)
                lbl_8026BE58->min.y = x;
            if (z > lbl_8026BE58->max.z)
                lbl_8026BE58->max.z = x;
            if (z < lbl_8026BE58->min.z)
                lbl_8026BE58->min.z = x;
        }
        {
            float scale = 1.0f / part->count;
            part->center.x *= scale;
            part->center.y *= scale;
            part->center.z *= scale;
        }
        part->radius = 0.0f;
        for (j = 0; j < part->count; j++) {
            float dist = fn_80185FA8(&part->center, &lbl_8026BE58->vertices[part->indices[j]]);
            if (dist > part->radius)
                part->radius = dist;
        }
    }
}
