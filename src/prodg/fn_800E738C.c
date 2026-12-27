#include "common.h"

typedef struct { float x, y, z; } Vec800E738C;
typedef struct {
    char pad0[0x10];
    float radius;
} Obj800E738C;
typedef struct {
    Obj800E738C *obj;
    char pad[0x10];
} Ent800E738C;
typedef struct {
    char pad0[0x2C];
    int unk2C;
} Root800E738C;
typedef struct {
    Root800E738C *root;
    char pad4[8];
    int unkC;
    char pad10[4];
    Obj800E738C *objs[8];
    Ent800E738C ent[8];
    int unkD4;
} Data800E738C;

extern Data800E738C lbl_80218E2C;
extern char *strcpy(char *, const char *);
extern char *fn_80134090(char *, const char *);
extern Obj800E738C *fn_80170404(int, char *, int);
extern void fn_8016FFF0(Obj800E738C *, float *);
extern void fn_801863D0(Vec800E738C *, float);
extern void fn_8018702C(Vec800E738C *, float *);
extern void fn_80185D18(float *, Vec800E738C *);

static inline void setEnt800E738C(Data800E738C *data, int i, Obj800E738C *obj)
{
    data->ent[i].obj = obj;
}

void fn_800E738C(void)
{
    int i;

    for (i = 0; i != 8; i++) {
        char name[0x34];
        float mat[12];
        float out[4];
        char suffix[2];
        Obj800E738C *obj;

        strcpy(name, "face1butt0");
        strcpy(suffix, "1");
        suffix[0] += i;
        fn_80134090(name, suffix);
        obj = fn_80170404(lbl_80218E2C.root->unk2C, name, 0x18);
        lbl_80218E2C.objs[i] = obj;
        fn_8016FFF0(obj, mat);
        setEnt800E738C(&lbl_80218E2C, i, obj);
        if (i == 7) {
            Vec800E738C v = { -1.0f, 0.0f, 0.0f };

            fn_801863D0(&v, 2.0f * obj->radius);
            fn_8018702C(&v, mat);
            fn_80185D18(out, &v);
            lbl_80218E2C.unkD4 = 0;
        }
    }
    lbl_80218E2C.unkC = 0;
}
