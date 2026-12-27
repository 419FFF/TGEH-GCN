#include "common.h"

typedef struct {
    float x, y, z, w;
} Vec4_ABDE8;

typedef struct {
    float matrix[4][4];
    char unk40[4];
    int type;
    float center[3];
    float extent[3];
    char unk60[4];
} Box_ABDE8;

typedef struct {
    char unk0[0x24];
    unsigned int count;
    Box_ABDE8 *boxes;
} Model_ABDE8;

typedef struct {
    char unk0[0x14];
    unsigned char type;
    char unk15[7];
    Model_ABDE8 *model;
    char unk20[0xC];
    void *node;
    Vec4_ABDE8 center;
    Vec4_ABDE8 size;
    float radius;
} Obj_ABDE8;

extern void fn_801701F4(void *);
extern void fn_8016FFF0(void *, float (*)[4]);
extern void fn_800ABC1C(void *, Vec4_ABDE8 *, Vec4_ABDE8 *, float (*)[4]);
extern void fn_80187210(Vec4_ABDE8 *, Box_ABDE8 *);
extern void fn_80185D60(Vec4_ABDE8 *, Vec4_ABDE8 *, Vec4_ABDE8 *);
extern void fn_80185E34(Vec4_ABDE8 *, Vec4_ABDE8 *, Vec4_ABDE8 *);
extern void fn_801863D0(Vec4_ABDE8 *, float);
extern float fn_80186070(Vec4_ABDE8 *);
extern void fn_8006EC48(Obj_ABDE8 *, const char *);

static inline void set_ABDE8(Vec4_ABDE8 *p, float x, float y, float z)
{
    p->x = x;
    p->y = y;
    p->z = z;
}

static inline void reset_ABDE8(Vec4_ABDE8 *hi, Vec4_ABDE8 *lo, float *min, float *max, int i)
{
    if ((&lo->x)[i] > (&hi->x)[i]) {
        min[i] = 0.0f;
        max[i] = 0.0f;
    }
}

void fn_800ABDE8(Obj_ABDE8 *obj)
{
    Vec4_ABDE8 lo;
    Vec4_ABDE8 hi;
    float mtx[4][4];
    int i;
    float *min;
    float *max;

    fn_801701F4(obj->node);
    fn_8016FFF0(obj->node, mtx);
    set_ABDE8(&lo, 3.402823466e+38f, 3.402823466e+38f, 3.402823466e+38f);
    set_ABDE8(&hi, -3.402823466e+38f, -3.402823466e+38f, -3.402823466e+38f);
    fn_800ABC1C(obj->node, &lo, &hi, mtx);

    switch (obj->type) {
    case 2:
    case 4: {
        Model_ABDE8 *model = obj->model;

        for (i = 0; i < model->count; i++) {
            if (model->boxes[i].type == 3) {
                Vec4_ABDE8 corner;
                unsigned int k;

                corner.w = 1.0f;
                for (k = 0; k < 8; k++) {
                    if (k & 1)
                        corner.x = model->boxes[i].center[0] + model->boxes[i].extent[0];
                    else
                        corner.x = model->boxes[i].center[0] - model->boxes[i].extent[0];
                    if (k & 2)
                        corner.y = model->boxes[i].center[1] + model->boxes[i].extent[1];
                    else
                        corner.y = model->boxes[i].center[1] - model->boxes[i].extent[1];
                    if (k & 4)
                        corner.z = model->boxes[i].center[2] + model->boxes[i].extent[2];
                    else
                        corner.z = model->boxes[i].center[2] - model->boxes[i].extent[2];
                    fn_80187210(&corner, &model->boxes[i]);
                    if (hi.x < corner.x)
                        hi.x = corner.x;
                    if (hi.y < corner.y)
                        hi.y = corner.y;
                    if (hi.z < corner.z)
                        hi.z = corner.z;
                    if (lo.x > corner.x)
                        lo.x = corner.x;
                    if (lo.y > corner.y)
                        lo.y = corner.y;
                    if (lo.z > corner.z)
                        lo.z = corner.z;
                }
            }
        }
        break;
    }
    }

    min = &lo.x;
    max = &hi.x;
    for (i = 0; i < 3; i++) {
        reset_ABDE8(&hi, &lo, min, max, i);
    }

    fn_80185D60(&obj->size, &lo, &hi);
    fn_801863D0(&obj->size, 0.5f);
    fn_80185E34(&obj->center, &hi, &lo);
    fn_801863D0(&obj->center, 0.5f);
    if (obj->type != 0) {
        fn_8006EC48(obj, "CollisionBound");
    }
    obj->radius = fn_80186070(&obj->center);
}
