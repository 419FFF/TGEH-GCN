#include "common.h"

extern void fn_800A9858(f32);
extern void fn_800A986C(f32);
typedef struct { void *ptr; int id; float value; } State;
typedef struct { char *obj; int pad[2]; char *data; int unk; float *value; int pad2; float *last; } Args;
extern void fn_800056D4(void *, int);
extern int fn_8012D32C(int);
int fn_8011EDE0(void *unused, Args *a)
{
    State *s = (State *)(a->obj + 0x120);
    s->ptr = a->data + 4;
    s->id = fn_8012D32C(*(int *)((char *)a->value + 0x40));
    s->value = *a->last;
    fn_800056D4(a->obj, 58);
    return 1;
}
