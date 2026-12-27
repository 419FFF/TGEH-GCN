#include "common.h"

typedef struct {
    char pad0[0x2a];
    unsigned short count;
} Sample801753C4;

typedef struct {
    Sample801753C4 *sample;
    int voice;
    float volume;
    float x;
    float y;
} Channel801753C4;

typedef struct {
    char pad0[0xd8];
    char node[0xc];
    Channel801753C4 channel[1];
    float volume;
    int priority;
    int flags;
    float pitch;
    int group;
} Obj801753C4;

extern char lbl_8023E7A4[];

int fn_8015FC90(Sample801753C4 *, int);
int fn_8018DC60(int, float);
int fn_8018DD18(int, float);
void fn_8016FFF0(Obj801753C4 *, float *);
void fn_8018E9C4(int, float, float);
void fn_8018EA64(int, int);
void fn_8018EA54(int, float);
void fn_801752EC(Obj801753C4 *, int);
void fn_8018E9DC(int, float);
void fn_8018EB68(int, int);
int fn_80175168(Obj801753C4 *);
void fn_8018EA08(int, int);
void fn_8018E7B0(int, int);
void fn_801688B0(void *);
void fn_80168888(void *, void *, void *);

static inline void set(float *v, float x, float y, float z, float w)
{
    v[0] = x;
    v[1] = y;
    v[2] = z;
    v[3] = w;
}

static inline void setLoop(int voice, int flag)
{
    int loop = 0;
    if (flag) {
        loop = 1;
    }
    fn_8018EA64(voice, loop);
}

static inline void setPaused(int voice, int paused)
{
    int state;
    if (paused) {
        state = 1;
    } else {
        state = 0;
    }
    fn_8018E7B0(voice, state);
}

void fn_801753C4(Obj801753C4 *obj, int paused)
{
    unsigned int i;

    for (i = 0; i < 1; i++) {
        if (obj->channel[i].sample != 0) {
            if (obj->channel[i].voice == 0) {
                int data = fn_8015FC90(obj->channel[i].sample, 0);
                if (obj->flags & 2) {
                    obj->channel[i].voice = fn_8018DC60(data, 1.0f);
                } else {
                    obj->channel[i].voice = fn_8018DD18(data, 1.0f);
                }
                obj->channel[i].sample->count--;
            }
            if (!(obj->flags & 2)) {
                float vec[4];
                float mtx[16];

                fn_8016FFF0(obj, mtx);
                set(vec, 0.0f, 0.0f, 0.0f, 0.0f);
                fn_8018E9C4(obj->channel[i].voice, obj->channel[i].x, obj->channel[i].y);
                setLoop(obj->channel[i].voice, obj->flags & 1);
                fn_8018EA54(obj->channel[i].voice, obj->pitch);
                fn_801752EC(obj, i);
            }
            fn_8018E9DC(obj->channel[i].voice, obj->channel[i].volume * obj->volume);
            fn_8018EB68(obj->channel[i].voice, obj->group);
            if (obj->priority == -1) {
                obj->priority = fn_80175168(obj);
            }
            fn_8018EA08(obj->channel[i].voice, obj->priority);
            setPaused(obj->channel[i].voice, paused);
            fn_801688B0(obj->node);
            fn_80168888(lbl_8023E7A4, obj->node, obj);
        }
    }
}
