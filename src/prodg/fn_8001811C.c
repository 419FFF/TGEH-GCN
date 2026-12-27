#include "common.h"

typedef struct Vec1811C {
    float x, y, z, w;
} Vec1811C;
typedef struct Mtx1811C {
    float m[4][4];
} Mtx1811C;
typedef struct Model1811C {
    char pad0[0x2C];
    int *list;
} Model1811C;
typedef struct Data1811C {
    int state;
    char *path;
    void *triggers[4];
    int root;
    void *turn;
    char pad20[0xC];
    float speed;
    float time;
    char pad34[0x1C];
    int x50;
} Data1811C;
typedef struct Obj1811C {
    char pad0[0xC];
    char *name;
    char pad10[0x1C];
    Model1811C *model;
    char pad30[0xD0];
    Data1811C *data;
} Obj1811C;
typedef union Work1811C {
    char name[104];
    struct {
        Vec1811C pos;
        Vec1811C dir;
        Mtx1811C mtx;
    } start;
} Work1811C;
extern char *lbl_8026BF2C;
extern void *fn_80169720(int, int, int);
extern char *fn_801341C8(char *, const char *);
extern int fn_8013424C(const char *);
extern char *fn_80134090(char *, const char *);
extern char *fn_800AE600(char *, const char *);
extern int fn_80132F1C(char *, const char *, ...);
extern void *fn_800AE5E0(const char *);
extern void fn_8017060C(char *, Vec1811C *, Vec1811C *, float);
extern float fn_80186174(Vec1811C *);
extern void fn_80186980(Mtx1811C *);
extern void fn_8006ED44(Mtx1811C *, Vec1811C *);
extern void fn_8016FB30(Model1811C *, Mtx1811C *, int);
extern void fn_8016FEC0(Model1811C *);
extern void *fn_800AE1D0(void *, const char *, int);
extern void fn_8003ED70(Obj1811C *);
extern void *fn_800B2E24(Obj1811C *, const char *);
extern void fn_80183C18(const char *);

void fn_8001811C(Obj1811C *obj)
{
    Data1811C *data;
    char base[104];
    char path[104];
    Work1811C work;
    int len;
    int i;

    obj->data = data = (Data1811C *)fn_80169720(0x54, 1, 1);
    data->state = 0;
    fn_801341C8(base, obj->name);
    len = fn_8013424C(base);
    {
        char last[2] = { base[len - 1], 0 };

        base[len - 1] = 0;
        fn_801341C8(path, base);
        fn_80134090(path, "Path");
        fn_80134090(path, last);
        data->path = fn_800AE600(lbl_8026BF2C, path) + 4;
        for (i = 0; i != 4; i++) {
            data->triggers[i] = 0;
            fn_80132F1C(work.name, "%sTrigger%s_%i", base, last, i + 1);
            data->triggers[i] = fn_800AE5E0(work.name);
        }
    }
    data->root = *obj->model->list;
    fn_8017060C(data->path, &work.start.pos, &work.start.dir, 0.0f);
    work.start.dir.y = 0.0f;
    fn_80186174(&work.start.dir);
    fn_80186980(&work.start.mtx);
    fn_8006ED44(&work.start.mtx, &work.start.dir);
    work.start.mtx.m[3][0] = work.start.pos.x;
    work.start.mtx.m[3][1] = work.start.pos.y;
    work.start.mtx.m[3][2] = work.start.pos.z;
    fn_8016FB30(obj->model, &work.start.mtx, 1);
    fn_8016FEC0(obj->model);
    data->x50 = 0;
    data->speed = *(float *)fn_800AE1D0(obj, "SpeedRun", 0);
    data->time = 0.0f;
    fn_8003ED70(obj);
    data->turn = fn_800B2E24(obj, "turn180");
    fn_80183C18("");
}
