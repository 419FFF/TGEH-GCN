#include "common.h"

typedef struct {
    float x, y, z;
} V3_A6B10;

typedef struct {
    float x, y, z, w;
} V4_A6B10;

typedef struct {
    float x, y;
} V2_A6B10;

typedef struct {
    int x0;
    V3_A6B10 *pos;
    int x8;
    V3_A6B10 *vel;
    int x10;
    V4_A6B10 *color;
    int x18;
    V2_A6B10 *size;
    int x20;
    V4_A6B10 *x24;
} Group_A6B10;

typedef struct {
    Group_A6B10 *group;
} Obj_A6B10;

extern Group_A6B10 *fn_8015C3C4(int, int, int, int, int);
extern float fn_80185B2C(void);
extern int fn_80185B68(void);
extern void fn_8015C4FC(void *);
extern void fn_8015C528(void *, float);
extern void fn_8015C520(void *, float);
extern void fn_8015C530(void *, float, float);
extern void fn_8015C540(void *, float, float, float, float);
extern void fn_8015C5D0(void *, float, float);
extern void fn_8015C63C(void *, float);
extern void fn_8015C610(void *, int, float, float, float);

void fn_800A6B10(Obj_A6B10 *obj, void *sys) {
    unsigned int i;

    obj->group = fn_8015C3C4(0x23, 0xA, 5, 5, 1);
    for (i = 0; i < 35; i++) {
        float t = 10.0f;

        do {
            t -= fn_80185B2C();
        } while (t > 0.0f);
        obj->group->pos[i].x = (fn_80185B2C() - 0.5f) * 500.0f;
        obj->group->pos[i].y = 0.0f;
        obj->group->pos[i].z = 0.0f;
    }
    for (i = 0; i < 10; i++) {
        if (fn_80185B68() % 10 > 6) {
            obj->group->vel[i].x = 0.0f;
            obj->group->vel[i].y = fn_80185B2C() * 1.5f + 1.0f;
            obj->group->vel[i].z = fn_80185B2C() * 0.7f + 0.5f;
        } else {
            obj->group->vel[i].x = 0.0f;
            obj->group->vel[i].y = fn_80185B2C() * 1.5f + 1.0f;
            obj->group->vel[i].z = -fn_80185B2C() + -0.7f;
        }
    }
    for (i = 0; i < 5; i++) {
        obj->group->color[i].x = fn_80185B2C() * 0.2f + 0.8f;
        obj->group->color[i].y = obj->group->color[i].x;
        obj->group->color[i].z = obj->group->color[i].x;
        obj->group->color[i].w = 0.7f;
    }
    for (i = 0; i < 5; i++) {
        obj->group->size[i].x = obj->group->size[i].y = fn_80185B2C() * 10.0f + 110.0f;
    }
    obj->group->x24->x = 0.0f;
    obj->group->x24->y = 0.0f;
    obj->group->x24->z = 1.0f;
    obj->group->x24->w = 0.8f;
    fn_8015C4FC(sys);
    fn_8015C528(sys, 0.0f);
    fn_8015C520(sys, 0.0f);
    fn_8015C530(sys, 140.0f, 160.0f);
    fn_8015C540(sys, 0.0f, 0.0f, 0.0f, -0.35f);
    fn_8015C5D0(sys, 0.0f, 0.0f);
    fn_8015C63C(sys, 45.0f);
    fn_8015C610(sys, 0, 0.0f, -180.0f, 0.0f);
}
