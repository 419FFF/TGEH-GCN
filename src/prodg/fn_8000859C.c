#include "common.h"

typedef struct { float x, y, z; } Vec_859C;
typedef struct { float m[4][4]; } Mtx_859C;
typedef struct { char unk0[0x74]; float length; } Anim_859C;
typedef struct { Anim_859C *anim; float time; int flags; } Params_859C;

typedef struct {
    void *walk;
    void *run;
    void *speedRun;
    void *speedWalk;
    void *ground;
    Vec_859C pos;
    int unk20;
    Anim_859C *anim;
    float time;
    int flags;
    Vec_859C move;
    int sound;
    char unk40[0xa8 - 0x40];
    float range;
    char unkAC[0x15c - 0xac];
} Walk_859C;

typedef struct {
    char unk0[0x64];
    char anim[0x34];
    void *skel;
    char unk9C[0x64];
    Walk_859C *walk;
    char unk104[0x1c];
    Params_859C params;
    char unk12C[0x40];
    float speed;
} Obj_859C;

extern void *lbl_8026BED4;
extern void *fn_80169720(int size, int a, int b);
extern int fn_80042FF0(void *list, int frames, Anim_859C *anim, Obj_859C *obj);
extern char *fn_800AE6A4(Obj_859C *obj, char *name);
extern int *fn_800AE1D0(Obj_859C *obj, char *name, int flag);
extern void fn_800B39CC(void *p, int flag, int a, int b, float c, float d);
extern void fn_80158B90(void *skel, int bone, Mtx_859C *out);
extern void fn_80185E34(Vec_859C *out, float *a, float *b);

static inline void vecCopy(float *dst, float *src)
{
    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2];
}

static inline void matrixScale(float *s, float scale)
{
    s[1] = scale;
    s[2] = 0.0f;
    s[3] = 0.0f;
    s[4] = 0.0f;
    s[5] = 0.0f;
    s[6] = 0.0f;
    s[7] = scale;
    s[8] = 0.0f;
    s[9] = scale;
}

void fn_8000859C(Obj_859C *obj)
{
    Mtx_859C first;
    Mtx_859C last;
    Params_859C *params = &obj->params;
    Walk_859C *p;
    int *v;

    p = fn_80169720(0x15c, 1, 1);
    obj->walk = p;
    p->flags = params->flags;
    p->anim = params->anim;
    p->time = params->time;
    p->sound = fn_80042FF0(lbl_8026BED4, (int)(p->time * 2.0f / p->anim->length), p->anim, obj);
    p->unk20 = 0;
    vecCopy(&p->pos.x, (float *)(fn_800AE6A4(obj, "SeenHeardAttack") + 0x54));
    v = fn_800AE1D0(obj, "SeenHeardAttack", 0);
    if (v)
        vecCopy(&p->pos.x, (float *)v);
    p->walk = fn_800AE1D0(obj, "AnimationFramesWalk", 0);
    p->run = fn_800AE1D0(obj, "AnimationFramesRun", 0);
    p->speedRun = fn_800AE1D0(obj, "Speedrun", 0);
    p->speedWalk = fn_800AE1D0(obj, "Speedwalk", 0);
    p->ground = fn_800AE1D0(obj, "GroundOffset", 0);
    v = fn_800AE1D0(obj, "AnimationFramesTakeOff", 0);
    fn_800B39CC(obj->anim, 1, v[0], v[0], *(float *)&v[2], 0.0f);
    fn_80158B90(obj->skel, 0, &first);
    fn_800B39CC(obj->anim, 1, v[1], v[1], *(float *)&v[2], 0.0f);
    fn_80158B90(obj->skel, 0, &last);
    fn_80185E34(&p->move, last.m[3], first.m[3]);
    p->range = 250.0f;
    obj->speed = 0.0f;
    matrixScale(&obj->speed, 1.0f);
}
