#include "common.h"

extern void *fn_800AE1D0(void *obj, const char *name, int create);
extern void *fn_800AE6A4(void *obj, const char *name);
extern void fn_80050318(void *obj, int *p);
extern void fn_80050114(void *obj, int *p);

typedef struct { float x, y, z; } Vec17E84;

typedef struct {
    int state;
    int unk4;
    int unk8;
    int unkC;
    int unk10;
    int unk14;
    char pad18[0x3c - 0x18];
    void *unk3C;
    char pad40[0x4c - 0x40];
    void *unk4C;
    void *unk50;
    char pad54[0x70 - 0x54];
    Vec17E84 pos;
    char pad7C[0x9c - 0x7c];
    int unk9C;
    char padA0[0x2b8 - 0xa0];
    float *unk2B8;
} Data17E84;

static inline void copy17E84(Vec17E84 *d, const float *s)
{
    d->x = s[0];
    d->y = s[1];
    d->z = s[2];
}

void fn_80017E84(void *obj, Data17E84 *data)
{
    float *v;

    switch (data->state) {
    case 15:
        data->state = 16;
        data->unk4C = fn_800AE1D0(obj, "AnimationFramesRun", 1);
        data->unk3C = fn_800AE1D0(obj, "AnimationFramesTaunt", 1);
        data->unk50 = fn_800AE1D0(obj, "SpeedRun", 1);
        data->unk14 = 0;
        data->unk10 = 0;
        data->unkC = 0;
        data->unk9C = 0;
        data->unk8 = 0;
        data->unk4 = 11;
        *data->unk2B8 = 1.0f;
        copy17E84(&data->pos, (float *)((char *)fn_800AE6A4(obj, "seenheardattack") + 0x54));
        v = fn_800AE1D0(obj, "SeenHeardAttack", 0);
        if (v != 0) {
            copy17E84(&data->pos, v);
        }
        fn_80050318(obj, &data->unk4);
        break;
    case 16:
        fn_80050114(obj, &data->unk4);
        break;
    }
}
