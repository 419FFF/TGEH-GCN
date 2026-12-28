#include "common.h"

void fn_8001F430(void *arg0)
{
    typedef float Mtx44[4][4];
    typedef struct Node {
        char pad0[0x2C];
        struct Node **children;
    } Node;
    typedef struct {
        char pad0[0xD8];
        void *emitter;
    } Holder;
    typedef struct {
        int unk0;
        int unk4;
        int unk8;
        char padC[8];
        int unk14;
        int unk18;
        int flags;
        float pos[3];
        float angle;
        char pad30[8];
        float unk38;
        float unk3C;
        float unk40;
        float unk44;
        char pad48[4];
        Holder *holder;
        float unk50;
        int unk54;
        char pad58[4];
        int unk5C;
        char pad60[8];
        float unk68;
        char pad6C[8];
        float unk74;
        float unk78;
        float unk7C;
        float unk80;
        float unk84;
        int unk88;
        char pad8C[0x14];
        Node *unkA0;
        char padA4[0x1C];
        float unkC0;
        float unkC4;
        char padC8[0x1C];
        unsigned char unkE4;
        char padE5[3];
        float unkE8;
    } State;
    typedef struct {
        char pad0[0x14];
        unsigned char unk14;
        char pad15[0x17];
        Node *node;
        char pad30[0xD0];
        State *data;
    } Obj;
    extern float *fn_800AE1D0(Obj *obj, const char *name, int a);
    extern void fn_801878C8(Mtx44 m, float x, float y, float z);
    extern void fn_80186948(Mtx44 m);
    extern unsigned int fn_800429CC(int handle, float *pos);
    extern void fn_80186174(float *v);
    extern void fn_80042E88(int *a, float *b, float *pos, float *dir, int n, float t);
    extern float fn_800419FC(float x, float z);
    extern void fn_80170440(Node *node, int a);
    extern void fn_8001ED38(Obj *obj);
    extern void fn_800AED80(Obj *obj);
    extern void fn_80186980(Mtx44 m);
    extern void fn_80187790(Mtx44 m, float a);
    extern void fn_80187F24(Mtx44 m);
    extern void fn_8016FB30(Node *node, Mtx44 m, int flag);
    extern void fn_8016FEC0(Node *node);
    extern void fn_8016EFA4(Node *child, Node *node);
    extern void fn_8016F350(void *e, Node *node, int a);
    extern void fn_8011B3B0(Obj *obj);
    inline void copyVec(float *dst, float *src)
    {
        dst[0] = src[0];
        dst[1] = src[1];
        dst[2] = src[2];
    }
    Obj *obj = arg0;
    State *s = obj->data;
    float *p;
    Mtx44 mtx;

    p = fn_800AE1D0(obj, "initialposition", 0);
    if (p != 0)
        copyVec(s->pos, p);
    p = fn_800AE1D0(obj, "initialorientation", 0);
    if (p != 0)
        fn_801878C8(mtx, p[0] / 57.295776f, p[1] / 57.295776f, p[2] / 57.295776f);
    else
        fn_80186948(mtx);
    s->unk38 = 0.0f;
    s->unk40 = 0.0f;
    s->unk3C = 0.0f;
    s->unk44 = 0.0f;
    if (s->unk54 != 0) {
        float dir[4];

        s->unk5C = 0;
        s->unk50 = fn_800429CC(s->unk54, s->pos);
        dir[1] = 0.0f;
        dir[0] = mtx[2][0];
        dir[2] = mtx[2][2];
        fn_80186174(dir);
        fn_80042E88(&s->unk54, &s->unk50, s->pos, dir, 3, 0.0f);
        if (s->flags & 1)
            s->unk0 = 1;
    }
    s->angle = fn_800419FC(mtx[2][0], mtx[2][2]);
    if (s->flags & 2)
        s->unk4 = 1;
    s->unk78 = 0.0f;
    s->unk74 = 0.0f;
    s->unk7C = 0.0f;
    s->unk68 = 0.0f;
    if (s->flags & 4)
        s->unk8 = 1;
    s->unk84 = 0.0f;
    s->unk80 = 0.0f;
    s->unk88 = 0;
    if (s->unkA0 != 0)
        fn_80170440(s->unkA0, 0);
    s->unkC4 = 0.0f;
    s->unkC0 = 0.0f;
    if (s->flags & 0x20) {
        fn_8001ED38(obj);
        obj->unk14 = s->unkE4;
    }
    s->unkE8 = 0.0f;
    s->unk14 = 0;
    s->unk18 = 1;
    fn_800AED80(obj);
    fn_80170440(obj->node, 1);
    {
        Mtx44 world;

        fn_80186980(world);
        copyVec(world[3], s->pos);
        fn_80187790(world, -s->angle);
        fn_80187F24(world);
        fn_8016FB30(obj->node, world, 0);
    }
    fn_8016FEC0(obj->node);
    fn_8016EFA4(obj->node->children[0], obj->node);
    fn_8016F350(s->holder->emitter, obj->node, 8);
    fn_8011B3B0(obj);
}
