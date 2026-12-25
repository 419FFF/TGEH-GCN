#include "common.h"

typedef struct { float x, y, z; } EE920Vec;

typedef struct {
    void *obj;
    char pad4[0x88];
    EE920Vec pos;
    int kind;
    EE920Vec target;
    char padA8[4];
    EE920Vec dir;
    char padB8[4];
    float speed;
    int active;
    char padC4[8];
    int half;
    char padD0[0x20];
    signed char state;
    unsigned char timer;
    char padF2[2];
} EE920Mover;

extern EE920Mover lbl_8021CE74[3];
extern void fn_800B76DC(int a);
extern void fn_8016FFF0(void *obj, float (*mtx)[4]);
extern void fn_80186470(float *out, EE920Vec *v, float s);
extern void fn_80185D3C(float *pos, float *step);
extern void fn_8016FB30(void *obj, float (*mtx)[4], int a);
extern float fn_80185EC4(float *pos, EE920Vec *v);
extern int fn_800F06A4(EE920Mover *m, const char *name, float dist, float a, int b, float c);
extern void fn_80185E58(float *out, float *a, EE920Vec *b);
extern float fn_80186090(float *v);

void fn_800EE920(void)
{
    int i;
    int hit = 0;
    float speed;
    float dist;
    float step[4];
    float mtx[4][4];

    fn_800B76DC(1);
    for (i = 0; i < 3; i++) {
        EE920Mover *m = &lbl_8021CE74[i];
        if (m->active) {
            switch (m->state) {
            case 0:
                if (m->timer)
                    m->timer--;
                else
                    m->state = 1;
                break;
            case 1:
                speed = m->speed;
                if (m->half)
                    speed *= 0.5f;
                fn_8016FFF0(m->obj, mtx);
                fn_80186470(step, &m->dir, speed);
                fn_80185D3C(mtx[3], step);
                fn_8016FB30(m->obj, mtx, 0);
                dist = fn_80185EC4(mtx[3], &m->pos);
                switch (m->kind) {
                case 0:
                    hit = fn_800F06A4(m, "AnimationFramesWalk", dist, 25.0f, 1, 0.2f);
                    break;
                case 1:
                    hit = fn_800F06A4(m, "AnimationFramesWalk", dist, 25.0f, 1, 0.2f);
                    break;
                }
                if (hit) {
                    EE920Vec *p = &m->pos;
                    m->pos.x = mtx[3][0];
                    p->y = mtx[3][1];
                    p->z = mtx[3][2];
                }
                fn_80185E58(step, mtx[3], &m->target);
                if (fn_80186090(step) > 2400.0f)
                    m->active = 0;
                break;
            }
        }
    }
}
