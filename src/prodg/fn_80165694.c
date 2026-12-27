#include "common.h"

struct Sub80165694 {
    char pad0[0x2A];
    unsigned short count;
};
struct Obj80165694 {
    char pad0[0x2590];
    struct Sub80165694 *sub;
};
void fn_8015F78C(struct Sub80165694 *);
void fn_80169C38(struct Obj80165694 *);

void fn_80165694(struct Obj80165694 *obj)
{
    obj->sub->count--;
    fn_8015F78C(obj->sub);
    fn_80169C38(obj);
}
