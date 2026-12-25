#include "common.h"

typedef struct {
    int unk_0x0[11];
    int *unk_0x2C;
} Scene;
typedef struct {
    int unk_0x0[11];
    Scene *scene;
    int unk_0x30[9];
    char unk_0x54[2];
    unsigned char count;
    int *list;
} Model;
typedef struct {
    int unk_0x0[4];
    unsigned short flags;
    int unk_0x14[6];
    int unk_0x2C;
    int unk_0x30[26];
    int anim;
} Source;
typedef struct {
    Model *model;
    int unk_0x4;
    Source *source;
    int unk_0xC[2];
    int *id;
} AttachArgs;
extern void fn_8016EFA4(Scene *, int);
extern void fn_80158FE0(int, int);
extern int fn_80158AF4(int, int);
extern void fn_8016F350(int, Scene *, int);
extern int fn_80159870(int, int);
extern void fn_8016F5D4(Scene *, int);
extern void fn_80158FA4(int);
extern int *fn_80169B28(int *, int, int, int);

int fn_8011D650(int unused, AttachArgs *args)
{
    Model *model = args->model;
    Source *source = args->source;
    int animNode;
    int node;

    if (model->scene->unk_0x2C) {
        fn_8016EFA4(model->scene, *model->scene->unk_0x2C);
    }
    if (source->flags & 8) {
        fn_80158FE0(source->anim, 0);
    }
    animNode = fn_80158AF4(source->anim, *args->id);
    fn_8016F350(source->unk_0x2C, model->scene, 8);
    node = fn_80159870(source->anim, animNode);
    fn_8016F5D4(model->scene, node);
    model->list = fn_80169B28(model->list, (model->count + 1) * sizeof(int), 1, 1);
    model->list[model->count++] = node;
    if (source->flags & 8) {
        fn_80158FA4(source->anim);
    }
    return 1;
}
