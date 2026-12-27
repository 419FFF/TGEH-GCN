#include "common.h"

typedef struct { float x, y, z; } Vec3;
typedef struct { float m[4][4]; } Mtx;

struct Obj;

typedef struct {
    int state;
    Vec3 vel;
    Vec3 pos;
    Vec3 rot;
    Vec3 spin;
    float life;
    float delay;
    float gravity;
    float angle;
    float scale;
    float targetScale;
    float growth;
    struct Obj *leader;
    int type;
    int sound;
    u8 flag;
} Shot;

typedef struct {
    float offset[4];
    char pad10[0x1C];
    int *handle;
} Model;

typedef struct Obj {
    char pad0[0xC];
    char *name;
    char pad10[0x1C];
    Model *model;
    char pad30[0xC4];
    float radiusA;
    float radiusB;
    char padFC[4];
    void *data;
} Obj;

extern Obj *lbl_8026BE9C;
extern int lbl_8026BEE8;
extern float lbl_8026A710;
extern void fn_8016FFF0(Model *, Mtx *);
extern float fn_800071B8(Vec3 *, Vec3 *, Vec3 *, Vec3 *, float, float);
extern void fn_80187F24(Mtx *);
extern void fn_8016FB30(Model *, Mtx *, int);
extern void fn_8016FEC0(Model *);
extern void fn_80185E90(Vec3 *);
extern float fn_80185B2C(void);
extern void fn_80186448(Vec3 *, Vec3 *, float);
extern float fn_80186070(Vec3 *);
extern int fn_80185C1C(float);
extern void fn_80185D18(Vec3 *, Vec3 *);
extern float fn_800073D0(Obj *, Mtx *, int);
extern void fn_8007D35C(Obj *);
extern void fn_80128CEC(int, int);
extern void fn_8016EFA4(Model *, int);
extern void fn_8016F350(int, Model *, int);
extern void fn_80170440(Model *, int);
extern void fn_8011B3B0(Obj *);
extern void fn_801BBBA0(const char *, ...);
extern void fn_80186980(Mtx *);
extern void fn_801878C8(Mtx *, float, float, float);
extern void fn_80186A68(Mtx *, Mtx *, Mtx *);
extern void fn_80186B1C(Mtx *, Mtx *);
extern void fn_801873BC(Mtx *, float);
extern void fn_80185E34(Vec3 *, Vec3 *, Vec3 *);
extern float fn_80185674(float);
extern float fn_8018702C(Vec3 *, Mtx *);
extern float fn_8018628C(Vec3 *, Vec3 *);

#define ROW(mtx, i) ((Vec3 *)(mtx).m[i])

static inline void copyMtx(Mtx *dst, Mtx *src)
{
    float (*d)[4] = dst->m;
    float (*s)[4] = src->m;

    d[0][0] = s[0][0];
    d[0][1] = s[0][1];
    d[0][2] = s[0][2];
    d[0][3] = s[0][3];
    d[1][0] = s[1][0];
    d[1][1] = s[1][1];
    d[1][2] = s[1][2];
    d[1][3] = s[1][3];
    d[2][0] = s[2][0];
    d[2][1] = s[2][1];
    d[2][2] = s[2][2];
    d[2][3] = s[2][3];
    d[3][0] = s[3][0];
    d[3][1] = s[3][1];
    d[3][2] = s[3][2];
    d[3][3] = s[3][3];
}

static inline void copyVec3(Vec3 *d, Vec3 *s)
{
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

static inline void setVec3(Vec3 *v, float x, float y, float z)
{
    v->x = x;
    v->y = y;
    v->z = z;
}

static inline void killShot(Obj *self, Shot *shot)
{
    fn_8016EFA4(self->model, *self->model->handle);
    fn_8016F350(lbl_8026BEE8, self->model, 8);
    fn_80170440(self->model, 0);
    fn_8011B3B0(self);
    shot->state = 0;
}

static inline void growShot(Shot *shot)
{
    if (shot->scale < shot->targetScale) {
        shot->scale += shot->growth;
        if (shot->scale > shot->targetScale)
            shot->scale = shot->targetScale;
    }
}

/* Lob the shot at the player. */
static inline void lobShot(Shot *shot, Vec3 *from)
{
    Mtx target;
    float t;

    fn_8016FFF0(lbl_8026BE9C->model, &target);
    target.m[3][1] += 100.0f;
    t = fn_800071B8(from, ROW(target, 3), (Vec3 *)((char *)lbl_8026BE9C->data + 0x98), &shot->vel,
                    shot->angle, shot->gravity);
    shot->delay = t / 3.0f;
    shot->life = t * 2.0f;
}

/* Fire the shot straight at the player. */
static inline void fireShot(Shot *shot, Vec3 *from)
{
    Mtx target;
    Vec3 dir;
    Vec3 *d = &dir;
    float h;
    float len;

    fn_8016FFF0(lbl_8026BE9C->model, &target);
    target.m[3][1] += 140.0f;
    fn_80185E34(d, ROW(target, 3), from);
    h = -fn_80185674(d->x * d->x + d->z * d->z) * 0.25f;
    if (d->y < h)
        d->y = h;
    len = fn_80186070(d);
    fn_80186448(&shot->vel, d, 2000.0f / len);
    shot->delay = 0.025f;
    shot->life = len / 2000.0f * 2.0f;
}

void fn_80007604(Obj *self)
{
    Shot *shot = self->data;
    Mtx mtx;

    switch (shot->state) {
    case 0:
        break;
    case 1:
        break;
    case 2:
        fn_8016FFF0(self->model, &mtx);
        shot->state = 3;
        lobShot(shot, ROW(mtx, 3));
        shot->scale = 1.0f;
        shot->growth = (shot->targetScale - 1.0f) * 4.0f * lbl_8026A710;
        fn_80187F24(&mtx);
        fn_8016FB30(self->model, &mtx, 0);
        fn_8016FEC0(self->model);
        copyVec3(&shot->pos, ROW(mtx, 3));
        fn_80185E90(&shot->rot);
        setVec3(&shot->spin, fn_80185B2C() - 0.5f, fn_80185B2C() - 0.5f, fn_80185B2C() - 0.5f);
    case 3: {
        shot->vel.y += lbl_8026A710 * shot->gravity;
        {
            Vec3 step;

            fn_8016FFF0(self->model, &mtx);
            fn_80186448(&step, &shot->vel, lbl_8026A710);
            shot->life -= lbl_8026A710;
            if (shot->life <= 0.0f) {
                killShot(self, shot);
                fn_801BBBA0("Projectile %s: timed out", self->name);
                return;
            }
            shot->delay -= lbl_8026A710;
            if (shot->delay <= 0.0f) {
                int n = fn_80185C1C(fn_80186070(&step) * 0.95f / self->radiusA) + 1;
                {
                    Vec3 sub;
                    Mtx test;
                    int i;

                    copyMtx(&test, &mtx);
                    fn_80186448(&sub, &step, 1.0f / n);
                    for (i = 0; i < n; i++) {
                        fn_80185D18(ROW(test, 3), &sub);
                        if (fn_800073D0(self, &test, shot->flag) != 0.0f) {
                            fn_8007D35C(self);
                            if (shot->sound)
                                fn_80128CEC(shot->sound, 0);
                            killShot(self, shot);
                            fn_801BBBA0("Projectile %s: impact", self->name);
                            shot->scale = 1.0f;
                            shot->growth = 0.0f;
                            break;
                        }
                    }
                }
            }
            {
                Mtx pivot;
                Mtx turn;
                Mtx place;

                fn_80185D18(&shot->pos, &step);
                fn_80186980(&pivot);
                fn_80186448(ROW(pivot, 3), (Vec3 *)self->model, -1.0f);
                fn_80186980(&turn);
                fn_80185D18(&shot->rot, &shot->spin);
                fn_801878C8(&turn, shot->rot.x, shot->rot.y, shot->rot.z);
                fn_80186980(&place);
                copyVec3(ROW(place, 3), &shot->pos);
                fn_80186A68(&mtx, &pivot, &turn);
                fn_80186B1C(&mtx, &place);
                fn_80187F24(&mtx);
                growShot(shot);
                fn_801873BC(&mtx, shot->scale);
                fn_8016FB30(self->model, &mtx, 1);
            }
        }
        break;
    }
    case 4:
        fn_8016FFF0(self->model, &mtx);
        shot->state = 5;
        if (shot->type != 0) {
            Shot *other = (Shot *)shot->leader->data;
            if (other->state != 5) {
                shot->state = 4;
                return;
            }
            copyVec3(&shot->vel, &other->vel);
            shot->delay = other->delay;
            shot->life = other->life;
        } else {
            fireShot(shot, ROW(mtx, 3));
        }
        {
            float yaw, pitch;

            shot->scale = 1.0f;
            shot->growth = (shot->targetScale - 1.0f) * 8.0f * lbl_8026A710;
            yaw = fn_80185B2C() * 0.01745329252f + -0.00872664626f;
            pitch = fn_80185B2C() * 0.01745329252f + -0.00872664626f;
            switch (shot->type) {
            case 1:
                yaw += 0.05235987756f;
                break;
            case 2:
                yaw += -0.05235987756f;
                break;
            case 3:
                yaw += 0.02617993878f;
                pitch += 0.0436332313f;
                break;
            case 4:
                yaw += -0.02617993878f;
                pitch += 0.0436332313f;
                break;
            }
            {
                Mtx aim;

                fn_80186980(&aim);
                fn_801878C8(&aim, pitch, yaw, 0.0f);
                fn_8018702C(&shot->vel, &aim);
            }
        }
        fn_8018628C(ROW(mtx, 2), &shot->vel);
        setVec3(ROW(mtx, 0), mtx.m[2][2], mtx.m[2][1], -mtx.m[2][0]);
        fn_80187F24(&mtx);
        fn_8016FB30(self->model, &mtx, 0);
        fn_8016FEC0(self->model);
    case 5: {
        Vec3 step;

        fn_8016FFF0(self->model, &mtx);
        fn_80186448(&step, &shot->vel, lbl_8026A710);
        shot->life -= lbl_8026A710;
        if (shot->life <= 0.0f) {
            killShot(self, shot);
            fn_801BBBA0("Projectile %s: timed out", self->name);
            return;
        }
        shot->delay -= lbl_8026A710;
        if (shot->delay <= 0.0f) {
            int n = fn_80185C1C(fn_80186070(&step) * 0.95f / self->radiusB) + 1;
            {
                Mtx test;
                Vec3 sub;
                int i;

                copyMtx(&test, &mtx);
                fn_80186448(&sub, &step, 1.0f / n);
                for (i = 0; i < n; i++) {
                    fn_80185D18(ROW(test, 3), &sub);
                    if (fn_800073D0(self, &test, shot->flag) != 0.0f) {
                        fn_8007D35C(self);
                        if (shot->sound)
                            fn_80128CEC(shot->sound, 0);
                        killShot(self, shot);
                        fn_801BBBA0("Projectile %s: impact", self->name);
                        shot->scale = 1.0f;
                        shot->growth = 0.0f;
                        break;
                    }
                }
            }
        }
        fn_80185D18(ROW(mtx, 3), &step);
        growShot(shot);
        fn_80187F24(&mtx);
        fn_801873BC(&mtx, shot->scale);
        fn_8016FB30(self->model, &mtx, 1);
        break;
    }
    }
}
