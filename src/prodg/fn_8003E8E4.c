#include "common.h"

void fn_8003E8E4(void *arg0)
{
    typedef struct {
        float x, y, z;
    } Vec3;
    typedef float Mtx44[4][4];
    typedef struct {
        int unk0;
        float *points;
    } Path;
    typedef struct {
        Path *path;
        int a;
        int b;
    } Params;
    typedef struct {
        Params params;
        int unkC;
        int unk10;
        int unk14;
        int unk18;
        void *child;
        int unk20;
        float length;
        int sound0;
        int sound1;
        int sound2;
        int sound3;
    } Data;
    typedef struct Node {
        char pad0[0x2C];
        void **children;
    } Node;
    typedef struct {
        char pad0[0xC];
        char *name;
        char pad10[0x1C];
        Node *node;
        char pad30[0xD0];
        Data *data;
        char pad104[0x1C];
        Params params;
    } Obj;
    extern void *fn_80169720(int size, int a, int b);
    extern void fn_80185E34(float *out, float *a, float *b);
    extern void fn_80186174(float *v);
    extern void fn_80186980(Mtx44 m);
    extern void fn_80186508(float *out, float *a, float *b);
    extern void fn_8016FB30(Node *node, Mtx44 m, int flag);
    extern void fn_8016FEC0(Node *node);
    extern float fn_80185F04(float *a, float *b);
    extern void fn_80132F1C(char *s, const char *fmt, ...);
    extern int fn_80129684(char *name);
    inline void copyVec(float *dst, float *src)
    {
        dst[0] = src[0];
        dst[1] = src[1];
        dst[2] = src[2];
    }
    Obj *obj = arg0;
    Data *data;
    float dir[4];

    data = fn_80169720(sizeof(Data), 1, 1);
    obj->data = data;
    data->params = obj->params;
    fn_80185E34(dir, data->params.path->points + 4, data->params.path->points);
    fn_80186174(dir);
    {
        Vec3 up = { 0.0f, 1.0f, 0.0f };
        Mtx44 mtx;
        char name[64];

        fn_80186980(mtx);
        copyVec(mtx[2], dir);
        fn_80186508(mtx[0], &up.x, dir);
        fn_80186174(mtx[0]);
        fn_80186508(mtx[1], mtx[2], mtx[0]);
        fn_80186174(mtx[1]);
        fn_80186508(mtx[0], mtx[1], mtx[2]);
        fn_80186174(mtx[0]);
        copyVec(mtx[3], data->params.path->points);
        fn_8016FB30(obj->node, mtx, 0);
        fn_8016FEC0(obj->node);
        data->child = obj->node->children[0];
        data->unkC = 0;
        data->length = fn_80185F04(data->params.path->points, data->params.path->points + 4);
        data->unk18 = 0;
        fn_80132F1C(name, "%s.firenoise1", obj->name);
        data->sound0 = fn_80129684(name);
        fn_80132F1C(name, "%s.contactnoise1", obj->name);
        data->sound2 = fn_80129684(name);
        fn_80132F1C(name, "%s.firenoise2", obj->name);
        data->sound1 = fn_80129684(name);
        fn_80132F1C(name, "%s.contactnoise2", obj->name);
        data->sound3 = fn_80129684(name);
    }
}
