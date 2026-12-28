#include "common.h"

typedef struct { float x, y, z; } Vec3_103B18;
typedef struct { float x, y, z, w; } Vec4_103B18;
typedef struct { float m[4][4]; } Mtx_103B18;
typedef struct {
    char pad0[0x2c];
    void *frame;
    char pad30[8];
    float height;
    char pad3c[4];
    Vec3_103B18 dir;
    char pad4c[0x18];
    int anim[8];
    int playing;
} Node_103B18;
typedef struct {
    float phase;
    float speed;
    float size;
    int active;
    Node_103B18 *node;
    Vec3_103B18 last;
    Vec3_103B18 pos;
    char pad2c[0x48];
} Item_103B18;
typedef struct {
    char pad0[0x2e0];
    Item_103B18 items[19];
} Scene_103B18;
typedef struct {
    char pad0[0x2c];
    void *frame;
} Track_103B18;
extern Track_103B18 *fn_800AE5E0(const char *);
extern void fn_8016FFF0(void *, Mtx_103B18 *);
extern void fn_800B3A9C(int *, float);
extern void fn_800B3A0C(int *);
extern void fn_80186980(Mtx_103B18 *);
extern void fn_800AF430(Node_103B18 *);
extern void fn_80170440(void *, int);
extern void fn_80185DC8(Vec3_103B18 *, Vec4_103B18 *);
extern void fn_8016FB30(void *, Mtx_103B18 *, int);
extern void fn_8016FEC0(void *);
extern float fn_80185B2C(void);

void fn_80103B18(int unused, Scene_103B18 *scene)
{
    Mtx_103B18 start;
    Vec4_103B18 pos;
    Mtx_103B18 mtx;
    Vec4_103B18 dir;
    int i;

    inline void setVec(Vec3_103B18 *v, float x, float y, float z)
    {
        v->x = x;
        v->y = y;
        v->z = z;
    }

    fn_8016FFF0(fn_800AE5E0("trainboss.track10.startcarriage")->frame, &start);
    pos.x = start.m[3][0];
    pos.y = start.m[3][1];
    pos.z = start.m[3][2];
    for (i = 0; i != 19; i++) {
        if (scene->items[i].node->playing) {
            fn_800B3A9C(scene->items[i].node->anim, 1.0f);
            fn_800B3A0C(scene->items[i].node->anim);
        }
        fn_80186980(&mtx);
        fn_800AF430(scene->items[i].node);
        fn_80170440(scene->items[i].node->frame, 1);
        scene->items[i].active = 1;
        if (i > 0) {
            pos.z += scene->items[i].node->height;
            pos.z += scene->items[i - 1].node->height;
        }
        setVec(&scene->items[i].pos, pos.x, pos.y, pos.z);
        {
            Vec3_103B18 *q = &scene->items[i].node->dir;
            dir.x = q->x;
            dir.y = q->y;
            dir.z = q->z;
        }
        dir.y = 0.0f;
        fn_80185DC8(&scene->items[i].pos, &dir);
        setVec((Vec3_103B18 *)mtx.m[3], scene->items[i].pos.x, scene->items[i].pos.y, scene->items[i].pos.z);
        fn_8016FB30(scene->items[i].node->frame, &mtx, 0);
        fn_8016FEC0(scene->items[i].node->frame);
        setVec(&scene->items[i].last, mtx.m[3][0], mtx.m[3][1], mtx.m[3][2]);
        if (i != 18) {
            scene->items[i].speed = fn_80185B2C() * 0.008726647f + 0.008726647f;
            scene->items[i].phase = fn_80185B2C();
            scene->items[i].size = fn_80185B2C() * 0.25f + 0.25f;
        } else {
            scene->items[i].speed = 0.0f;
            scene->items[i].size = 10000.0f;
            scene->items[i].phase = 0.0f;
        }
    }
}
