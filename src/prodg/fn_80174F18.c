#include "common.h"

typedef struct {void *a,*b; float x,y,z;} Slot174;
typedef struct {char pad[32]; u16 flags; char rest[194]; Slot174 slots[1]; int unk, id;} Obj174;
extern void fn_8015F918(void *);
extern void fn_8018DDD0(void *);
extern void fn_8015F8E8(void *);
extern void fn_8015F78C(void *);
extern void *fn_8015F428(int);
extern void fn_8018EA08(void *, int);
void fn_80174F18(Obj174 *p,int i,float *v){
    p->slots[i].a=fn_8015F428(*(int *)v);
    p->slots[i].y=v[2];
    p->slots[i].z=v[3];
    p->slots[i].x=v[1];
    p->flags|=0x4000;
}
