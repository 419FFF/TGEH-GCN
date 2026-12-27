#include "common.h"

typedef struct { float x, y, z; } Vec128164;
typedef struct { char unk0[0x1c]; Vec128164 pos; } Sub128164;
typedef struct { char unk0[0x2c]; void *unk2C; } Model128164;
typedef struct {
    char unk0[0x74];
    Sub128164 *unk74;
    Model128164 *unk78;
    Model128164 *unk7C;
    char unk80[0x34];
    void *unkB4;
    char unkB8[0x28];
    Vec128164 pos;
    char *unkEC;
} Obj128164;
extern void *lbl_8026C628;
extern Model128164 *lbl_8026ABF0;
extern Model128164 *lbl_8026BF2C;
extern int fn_80126D80(Sub128164 *, int);
extern void fn_8016FFF0(void *, float (*)[4]);
extern void fn_801700B4(void *, char **);
extern void fn_8017060C(void *, float *, int);
extern void fn_80170BD4(void *, void *, int);
extern void fn_80187170(Vec128164 *, Vec128164 *, float (*)[4]);

static inline void copy128164(Vec128164 *d, const float *s)
{
    d->x = s[0];
    d->y = s[1];
    d->z = s[2];
}

void fn_80128164(Obj128164 *obj)
{
    float mtx[4][4];
    Vec128164 v;
    char *p;

    if (fn_80126D80(obj->unk74, 8)) {
        fn_8016FFF0(lbl_8026C628, mtx);
        copy128164(&obj->unk74->pos, mtx[3]);
        copy128164(&obj->pos, mtx[3]);
    } else if (obj->unk7C) {
        fn_8016FFF0(obj->unk7C->unk2C, mtx);
        copy128164(&obj->pos, mtx[3]);
    } else if (obj->unkEC) {
        fn_801700B4(lbl_8026ABF0->unk2C, &p);
        fn_8016FFF0(obj->unkB4, mtx);
        fn_80170BD4(obj->unkEC + 4, p + 0x30, 0xA);
        fn_8017060C(obj->unkEC + 4, mtx[3], 0);
        copy128164(&obj->pos, mtx[3]);
    } else if (obj->unk78 == lbl_8026BF2C) {
        copy128164(&obj->pos, &obj->unk74->pos.x);
    } else {
        fn_8016FFF0(obj->unk78->unk2C, mtx);
        fn_80187170(&v, &obj->unk74->pos, mtx);
        copy128164(&obj->pos, &v.x);
    }
}
