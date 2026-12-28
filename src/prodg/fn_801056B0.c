#include "common.h"

typedef struct { float x, y, z, w; } NkVec;
typedef float NkMtx[4][4];
typedef struct {
    char pad0[0x2c];
    void *mtx;
    char pad30[0x68];
    void *model;
} NkObj;
typedef struct {
    char pad0[0x2c];
    void *mtx;
    char pad30[0xb4];
    NkVec pos;
} NkCam;
typedef struct {
    char pad0[0x8c4];
    float yaw;
    float pitch;
    int done;
} NkData;
extern NkData lbl_80224D50;
extern NkCam *lbl_8026BE9C;
extern int lbl_8026BEDC;
extern float lbl_8026A710;
extern void *memset(void *, int, unsigned int);
void fn_8016FFF0(void *a, void *b);
void fn_80186980(void *m);
void *fn_80158AF4(void *model, const char *name);
void fn_801693D0(int a);
void fn_801592D4(void *model, void *node, void *m);
void fn_80169414(void);
void fn_80158B90(void *model, void *node, void *m);
void fn_80187210(NkVec *v, void *m);
void fn_80185E34(NkVec *d, NkVec *a, NkVec *b);
void fn_80186174(NkVec *v);
void fn_8018710C(NkVec *v, void *m);
float fn_80185860(float x);
void fn_80069614(void *m, NkVec *q, int c);
void fn_8018702C(NkVec *q, void *m);
void fn_80159464(void *model);

static inline void nkCopy(NkVec *d, NkVec *s)
{
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

static inline void nkSet(NkVec *v, float x, float y, float z)
{
    v->x = x;
    v->y = y;
    v->z = z;
    v->w = 0.0f;
}

void fn_801056B0(NkObj *obj, int active)
{
    NkMtx inv;
    NkMtx world;
    NkMtx local;
    NkVec dir;
    NkMtx camInv;
    NkVec eye;
    NkVec head;
    NkVec rot;
    void *node;
    float angle;

    lbl_80224D50.done = 1;
    fn_8016FFF0(obj->mtx, inv);
    fn_80186980(local);
    node = fn_80158AF4(obj->model, "neck4");
    fn_801693D0(lbl_8026BEDC);
    fn_801592D4(obj->model, node, local);
    fn_80169414();
    fn_80158B90(obj->model, node, world);
    fn_8016FFF0(lbl_8026BE9C->mtx, camInv);
    nkCopy(&eye, &lbl_8026BE9C->pos);
    fn_80187210(&eye, camInv);
    head.x = world[3][0];
    head.y = world[3][1];
    head.z = world[3][2];
    fn_80187210(&head, inv);
    fn_80185E34(&dir, &eye, &head);
    fn_80186174(&dir);
    fn_8018710C(&dir, inv);
    dir.y = 0.0f;
    fn_80186174(&dir);
    angle = fn_80185860(-dir.x / dir.z);
    if (!active) {
        angle = 0.0f;
    }
    if (lbl_80224D50.yaw < angle) {
        lbl_80224D50.yaw += lbl_8026A710 * 0.5f;
        if (lbl_80224D50.yaw > angle) {
            lbl_80224D50.yaw = angle;
        }
    }
    if (lbl_80224D50.yaw > angle) {
        lbl_80224D50.yaw -= lbl_8026A710 * 0.5f;
        if (lbl_80224D50.yaw < angle) {
            lbl_80224D50.yaw = angle;
        }
    }
    if (lbl_80224D50.yaw != angle) {
        lbl_80224D50.done = 0;
    }
    if (lbl_80224D50.yaw > 1.2217306f) {
        lbl_80224D50.yaw = 1.2217306f;
    }
    if (lbl_80224D50.yaw < -1.2217306f) {
        lbl_80224D50.yaw = -1.2217306f;
    }
    {
        NkVec *q = &rot;

        memset(q, 0, sizeof(rot));
        rot.w = lbl_80224D50.yaw;
        rot.y = 1.0f;
        fn_80069614(local, q, 0);
    }
    fn_801693D0(lbl_8026BEDC);
    fn_801592D4(obj->model, node, local);
    fn_80169414();
    fn_80185E34(&dir, &eye, &head);
    fn_80186174(&dir);
    fn_8018710C(&dir, inv);
    dir.x = 0.0f;
    fn_80186174(&dir);
    angle = fn_80185860(dir.y / dir.z);
    if (!active) {
        angle = 0.0f;
    }
    if (lbl_80224D50.pitch < angle) {
        lbl_80224D50.pitch += lbl_8026A710 * 0.5f;
        if (lbl_80224D50.pitch > angle) {
            lbl_80224D50.pitch = angle;
        }
    }
    if (lbl_80224D50.pitch > angle) {
        lbl_80224D50.pitch -= lbl_8026A710 * 0.5f;
        if (lbl_80224D50.pitch < angle) {
            lbl_80224D50.pitch = angle;
        }
    }
    if (lbl_80224D50.pitch != angle) {
        lbl_80224D50.done = 0;
    }
    if (lbl_80224D50.pitch > 1.2217306f) {
        lbl_80224D50.pitch = 1.2217306f;
    }
    if (lbl_80224D50.pitch < -1.2217306f) {
        lbl_80224D50.pitch = -1.2217306f;
    }
    {
        NkVec *q = &rot;

        nkSet(q, 1.0f, 0.0f, 0.0f);
        rot.w = lbl_80224D50.pitch;
        fn_8018702C(q, local);
        fn_80069614(local, q, 0);
    }
    fn_801693D0(lbl_8026BEDC);
    fn_801592D4(obj->model, node, local);
    fn_80169414();
    if (!active && lbl_80224D50.done) {
        fn_80159464(obj->model);
    }
}
