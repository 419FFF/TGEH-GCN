#include "common.h"

typedef struct {void *a,*b; float x,y,z;} Slot174;
typedef struct {char pad[32]; u16 flags; char rest[194]; Slot174 slots[1]; int unk, id;} Obj174;
extern void fn_8015F918(void *);
extern void fn_8018DDD0(void *);
extern void fn_8015F8E8(void *);
extern void fn_8015F78C(void *);
extern void *fn_8015F428(int);
extern void fn_8018EA08(void *, int);
void fn_80175018(Obj174 *p,int i){
    if (p->slots[i].b){
        fn_8018DDD0(p->slots[i].b);
        p->slots[i].b=0;
    }
    if (p->slots[i].a){
        if (p->flags&0x4000) fn_8015F8E8(p->slots[i].a);
        else fn_8015F78C(p->slots[i].a);
        p->slots[i].a=0;
    }
    p->id=-1;
}
