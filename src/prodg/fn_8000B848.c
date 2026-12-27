#include "common.h"

typedef struct Model0B848 {
    char pad0[0x2C];
    void **list;
} Model0B848;
typedef struct Child0B848 {
    char pad0[0x2C];
    Model0B848 *model;
} Child0B848;
typedef struct Part0B848 {
    Child0B848 *object;
    int state;
    int pad[3];
} Part0B848;
typedef struct Data0B848 {
    int state;
    char pad4[0x64];
    char body[0x18];
    void *prop;
    char pad84[0x4C];
    int effect;
    char padD4[0x1F8];
    int kind;
    float frame;
    int pad2D4;
    Part0B848 parts[3];
    int pad314;
    float timer;
    void *head;
    void *neck;
    char active;
} Data0B848;
typedef struct Obj0B848 {
    char pad0[0x2C];
    Model0B848 *model;
    char pad30[0x68];
    void *skel;
    char pad9C[0x64];
    Data0B848 *data;
    char pad104[0x1C];
    int kind;
} Obj0B848;
extern int lbl_8026BED4;
extern void *fn_80169720(int, int, int);
extern void fn_8004AA00(Obj0B848 *, void *);
extern int fn_80042FF0(int, int, int, Obj0B848 *);
extern void *fn_800AE1D0(Obj0B848 *, const char *, int);
extern int fn_80132F1C(char *, const char *, ...);
extern Child0B848 *fn_800AE0D8(Obj0B848 *, const char *);
extern void fn_80170440(Model0B848 *, int);
extern void fn_8016EFA4(Model0B848 *, void *);
extern void fn_8016F350(void *, Model0B848 *, int);
extern void *fn_80158AF4(void *, const char *);

void fn_8000B848(Obj0B848 *obj)
{
    Data0B848 *data;
    void *parent;
    char name[52];
    int i;

    obj->data = data = (Data0B848 *)fn_80169720(0x328, 1, 1);
    data->kind = obj->kind;
    fn_8004AA00(obj, data->body);
    data->effect = fn_80042FF0(lbl_8026BED4, 0x11, data->kind, obj);
    data->prop = fn_800AE1D0(obj, "AnimationFramesCloudAttack", 0);
    data->state = 0;
    data->frame = *(float *)fn_800AE1D0(obj, "CloudAttackFrame", 0);
    parent = *obj->model->list;
    for (i = 0; i < 3; i++) {
        Child0B848 *child;

        fn_80132F1C(name, "cloud%i", i + 1);
        child = fn_800AE0D8(obj, name);
        fn_80170440(child->model, 0);
        data->parts[i].object = child;
        data->parts[i].state = 0;
        fn_8016EFA4(child->model, *child->model->list);
        fn_8016F350(parent, child->model, 8);
    }
    data->head = fn_80158AF4(obj->skel, "head1");
    data->neck = fn_80158AF4(obj->skel, "neck1");
    data->timer = 0.0f;
    data->active = 1;
    data->prop = 0;
}
