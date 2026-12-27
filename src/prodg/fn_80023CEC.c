#include "common.h"

typedef struct { float x, y, z, w; } Vec23CEC;
typedef struct {
    int type;
    char unk4[0xc];
    float unk10, unk14, unk18;
    char unk1C[0x18];
    int flags;
    char unk38[0xf8];
    void *unk130;
    int unk134;
} Query23CEC;
typedef struct { char unk0[0xe8]; float unkE8; char unkEC[4]; Vec23CEC pos; } Actor23CEC;
typedef struct {
    char unk0[0x34];
    Vec23CEC unk34;
    char unk44[0x40];
    float unk84, unk88;
    char unk8C[0x9c];
    char unk128[0xc];
    char unk134[0xc];
    char unk140[0x88];
    int unk1C8;
    int unk1CC;
    char unk1D0[0x30];
    float time;
    float duration;
} Move23CEC;
extern float lbl_8026A710;
extern char lbl_801F1094[];
extern void fn_80185E34(Vec23CEC *, void *, void *);
extern void fn_801863D0(Vec23CEC *, float);
extern void fn_80185D60(Vec23CEC *, Vec23CEC *, void *);
extern void *fn_80133F68(void *, int, unsigned int);
extern float fn_80185674(float);
extern void fn_8006E56C(Actor23CEC *, void *, Query23CEC *);
extern void fn_80185F04(Vec23CEC *, Vec23CEC *);

static inline void copy23CEC(Vec23CEC *d, Vec23CEC *s)
{
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

static inline float min23CEC(float *v)
{
    float m = v[0];
    int i;

    for (i = 1; i != 3; i++) {
        if (v[i] < m) {
            m = v[i];
        }
    }
    return m;
}

void fn_80023CEC(Actor23CEC *actor, Move23CEC *move)
{
    Vec23CEC old;
    Vec23CEC delta;
    Vec23CEC next;
    Query23CEC query;
    Vec23CEC dir;
    float time;
    float ratio;
    float len;

    time = move->time;
    if (time > -1.0f) {
        copy23CEC(&old, &actor->pos);
        move->time += lbl_8026A710;
        if (move->time > move->duration) {
            move->time = -1.0f;
            ratio = 1.0f;
        } else {
            ratio = move->time / move->duration;
        }
        fn_80185E34(&delta, move->unk134, move->unk128);
        fn_801863D0(&delta, ratio);
        fn_80185D60(&next, &delta, move->unk128);
        copy23CEC(&actor->pos, &next);
        if (move->unk1C8) {
            actor->unkE8 = actor->pos.y;
        }
        fn_80133F68(&query, 0, sizeof(query));
        query.type = 0x11;
        query.unk10 = 30.0f;
        query.unk14 = move->unk84;
        query.unk18 = move->unk88;
        query.unk134 = 2;
        len = fn_80185674(actor->pos.x * actor->pos.x + actor->pos.z * actor->pos.z);
        min23CEC(&actor->pos.x);
        actor->pos.z = len;
        actor->pos.x = len;
        query.unk130 = lbl_801F1094;
        copy23CEC(&dir, &move->unk34);
        fn_8006E56C(actor, (char *)move + 4, &query);
        fn_80185F04(&move->unk34, &dir);
        if (query.flags & 0x20) {
            if (next.x > old.x || next.z > old.z || next.y > old.y) {
                copy23CEC(&actor->pos, &old);
                move->time = time;
            } else {
                copy23CEC(&actor->pos, &old);
            }
        } else {
            copy23CEC(&actor->pos, &next);
        }
        if (move->time == -1.0f) {
            move->unk1C8 = move->unk1CC;
        }
    }
}
