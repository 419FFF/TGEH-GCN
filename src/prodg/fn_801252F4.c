#include "common.h"

typedef struct { float x, y, z; } Vec_801252F4;
typedef struct {
    int unk_0x0[3];
    int key;
    char data[0x70];
    Vec_801252F4 pos;
    float speed;
    unsigned char flag;
    int unk_0x94;
} Obj_801252F4;
typedef struct { int unk_0x0[3]; } ListHead_801252F4;
extern ListHead_801252F4 lbl_802261A0;
extern int lbl_8026BEDC;
extern Obj_801252F4 *fn_801253BC(int);
extern void fn_801693D0(int);
extern void fn_80169414(void);
extern Obj_801252F4 *fn_80169720(unsigned int, int, int);
extern void fn_80170104(int, void *);
extern void fn_801688B0(void *);
extern void fn_80168888(void *, void *, void *);

static inline void vecSet_801252F4(Vec_801252F4 *d, Vec_801252F4 *s) {
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

Obj_801252F4 *fn_801252F4(int key, int arg1, Vec_801252F4 *pos, float speed, unsigned char flag)
{
    Obj_801252F4 *obj = fn_801253BC(key);

    if (!obj) {
        fn_801693D0(lbl_8026BEDC);
        obj = fn_80169720(sizeof(Obj_801252F4), 1, 1);
        obj->key = key;
        fn_80170104(key, obj->data);
        fn_80169414();
    } else {
        fn_801688B0(obj);
    }
    fn_80168888(&lbl_802261A0, obj, obj);
    vecSet_801252F4(&obj->pos, pos);
    obj->speed = speed;
    obj->flag = flag;
    obj->unk_0x94 = arg1;
    return obj;
}
