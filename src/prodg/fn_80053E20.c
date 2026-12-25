#include "common.h"

typedef struct { float x, y, z; } Vec3_53E20;
typedef struct { char pad[0x24]; unsigned char flag; } Sub_53E20;
typedef struct {
    int unk0;
    char pad4[0x68];
    Vec3_53E20 pos;
    char pad78[0xC8];
    char unk140[0x124];
    int state;
    char pad268[0x30];
    char unk298[0x10];
    float *unk2A8;
} State_53E20;
typedef struct { char pad[0x54]; Vec3_53E20 pos; } Node_53E20;
typedef struct { char pad0[0x64]; char anim[0x9C]; State_53E20 *state; char pad104[0x3C]; Sub_53E20 sub; } Obj_53E20;
extern void fn_80185E90(Vec3_53E20 *);
extern void fn_80050318(Obj_53E20 *, State_53E20 *);
extern void fn_80050114(Obj_53E20 *, State_53E20 *);
extern Node_53E20 *fn_800AE6A4(Obj_53E20 *, const char *);
extern void fn_80185F04(void *, void *);
extern int fn_800B3AC8(void *);

static inline void copyVec_53E20(Vec3_53E20 *d, Vec3_53E20 *s)
{
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

void fn_80053E20(Obj_53E20 *obj)
{
    State_53E20 *s = obj->state;
    Sub_53E20 *sub = &obj->sub;

    switch (s->state) {
    case 0:
        s->unk0 = 2;
        fn_80185E90(&s->pos);
        fn_80050318(obj, s);
        s->state = 1;
    case 1:
        if (sub->flag) {
            s->state = 2;
            sub->flag = 0;
        }
        break;
    case 2:
        s->state = 3;
        copyVec_53E20(&s->pos, &fn_800AE6A4(obj, "seenheardattack")->pos);
    case 3:
        fn_80185F04(s->unk140, s->unk298);
        break;
    case 4:
        if (!fn_800B3AC8(obj->anim)) {
            *s->unk2A8 = 0.0f;
        }
        break;
    }
    if (s->state != 4) {
        fn_80050114(obj, s);
    }
}
