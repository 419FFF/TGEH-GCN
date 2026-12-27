#include "common.h"

extern void fn_800A9858(f32);
extern void fn_800A986C(f32);
int fn_8011F1C4(void *unused, f32 **args)
{
    f32 a = *args[1];
    f32 b = *args[3];
    fn_800A9858(a);
    fn_800A986C(b);
    return 1;
}
typedef struct { void *ptr; int id; float value; } State;
typedef struct { char *obj; int pad[2]; char *data; int unk; float *value; int pad2; float *last; } Args;
extern void fn_800056D4(void *, int);
extern int fn_8012D32C(int);
