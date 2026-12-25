#include "common.h"

typedef struct { float x, y, z; } Vec3F24C;
typedef struct { char pad0[8]; int unk8; char padC[0xe4]; Vec3F24C unkF0; char padFC[0x14]; Vec3F24C unk110; } Obj3F24C;
extern void fn_8012D96C(int, Vec3F24C*, Vec3F24C*);

void fn_8003F24C(Obj3F24C* obj, Vec3F24C* v) {
    Vec3F24C* d = &obj->unkF0;

    d->x = v->x;
    d->y = v->y;
    d->z = v->z;
    fn_8012D96C(obj->unk8, v, &obj->unk110);
}
