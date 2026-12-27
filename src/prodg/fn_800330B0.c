#include "common.h"

typedef struct { float x, y, z; } Vec_330B0;
typedef struct { float x, y, z, w; } Vec4_330B0;

typedef struct {
    Vec_330B0 pos;
    char unk0C[4];
    void *target;
    char unk14[8];
    float time;
    char unk20[4];
    char held;
    char unk25[3];
    int free;
} Hold_330B0;

extern void *lbl_8026C6C0;
extern void *lbl_8026C6C4;
extern void *lbl_8026C6C8;

extern void fn_801700B4(void *model, void **node);
extern void fn_80187210(Vec4_330B0 *v, void *node);
extern void fn_80186174(Vec4_330B0 *v);
extern void fn_80186448(Vec_330B0 *out, Vec4_330B0 *dir, float scale);
extern int fn_80003E3C(char *obj);
extern void fn_8012F8AC(void *list, char *obj, int flag);
extern int *fn_800AE1D0(char *obj, char *name, int flag);
extern void fn_800B39CC(void *p, int flag, int a, int b, float c, float d);
extern void fn_800226E0(char *obj);
extern void fn_80096D9C(int a, float b);

static inline void vecCopy(float *dst, float *src)
{
    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2];
}

void fn_800330B0(char *obj, char *state)
{
    Vec4_330B0 a;
    Vec4_330B0 b;
    Vec4_330B0 dir;
    void *node;
    void *node2;
    char *target;
    Hold_330B0 *hold;
    int *v;

    if (*(char **)(state + 0x420)) {
        fn_801700B4(*(void **)(obj + 0x2c), &node);
        vecCopy(&a.x, (float *)(obj + 0xe4));
        fn_80187210(&a, node);
        target = *(char **)(state + 0x420);
        vecCopy(&b.x, (float *)(target + 0xe4));
        fn_801700B4(*(void **)(target + 0x2c), &node2);
        fn_80187210(&b, node2);
        dir.x = a.x - b.x;
        dir.y = 0.0f;
        dir.z = a.z - b.z;
        fn_80186174(&dir);
        fn_80186448((Vec_330B0 *)(state + 0x8c), &dir, 500.0f);
        ((Vec_330B0 *)(state + 0x8c))->y = 1500.0f;
    } else {
        ((Vec_330B0 *)(state + 0x8c))->y = 1500.0f;
        ((Vec_330B0 *)(state + 0x8c))->x = 0.0f;
        ((Vec_330B0 *)(state + 0x8c))->z = 0.0f;
    }
    hold = (Hold_330B0 *)(obj + 0x140);
    if (!fn_80003E3C(obj)) {
        hold->held = 1;
        hold->time = *(float *)(state + 0x41c);
        if (*(char **)(state + 0x420)) {
            hold->target = *(char **)(state + 0x420);
            hold->free = 0;
        } else {
            hold->target = 0;
            hold->free = 1;
        }
        vecCopy(&hold->pos.x, (float *)(state + 0x34));
        fn_8012F8AC(lbl_8026C6C0, obj, 0);
        fn_8012F8AC(lbl_8026C6C4, obj, 0);
        fn_8012F8AC(lbl_8026C6C8, obj, 0);
    }
    v = fn_800AE1D0(obj, "AnimationFramesJumpHoldBum", 0);
    fn_800B39CC(obj + 0x64, 1, v[0], v[1], *(float *)&v[2], 0.2f);
    fn_800226E0(obj);
    fn_80096D9C(2, 0.0f);
}
