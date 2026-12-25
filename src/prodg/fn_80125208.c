#include "common.h"

typedef struct {
    float x, y, z;
} Vector;
typedef struct {
    int unk_0x0[3];
    int key;
    char data[0x40];
    Vector origin;
    Vector target;
    Vector direction;
    int unk_0x74[7];
    unsigned char flag;
    int unk_0x94;
} Projectile;
typedef struct {
    int unk_0x0[3];
} ListHead;
extern ListHead lbl_802261A0;
extern int lbl_8026BEDC;
extern Projectile *fn_801253BC(int);
extern void fn_801693D0(int);
extern void fn_80169414(void);
extern Projectile *fn_80169720(unsigned int, int, int);
extern void fn_80170104(int, void *);
extern void fn_801688B0(void *);
extern void fn_80168888(void *, void *, void *);
extern void fn_80185E34(Vector *, Vector *, Vector *);
extern void fn_80186174(Vector *);
extern void fn_801863D0(Vector *, float);

Projectile *fn_80125208(int key, int arg1, Vector *pos, float speed, unsigned char flag)
{
    Projectile *obj = fn_801253BC(key);
    Vector *target;

    if (!obj) {
        fn_801693D0(lbl_8026BEDC);
        obj = fn_80169720(sizeof(Projectile), 1, 1);
        obj->key = key;
        fn_80170104(key, obj->data);
        fn_80169414();
    } else {
        fn_801688B0(obj);
    }
    fn_80168888(&lbl_802261A0, obj, obj);
    target = &obj->target;
    target->x = pos->x;
    target->y = pos->y;
    target->z = pos->z;
    fn_80185E34(&obj->direction, target, &obj->origin);
    fn_80186174(&obj->direction);
    fn_801863D0(&obj->direction, speed);
    obj->flag = flag;
    obj->unk_0x94 = arg1;
    return obj;
}
