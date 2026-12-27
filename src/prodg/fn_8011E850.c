#include "common.h"

typedef struct { void *ptr; int id; float value; } State;
typedef struct { char *obj; int pad[2]; char *data; int unk; float *value; } Args;
extern void fn_800056D4(void *, int);
extern int fn_8012D32C(int);
int fn_8011E850(void *unused, Args *a)
{
    State *s = (State *)(a->obj + 0x120);
    s->id = fn_8012D32C(*(int *)(a->data + 0x40));
    s->value = *a->value;
    fn_800056D4(a->obj, 13);
    return 1;
}
