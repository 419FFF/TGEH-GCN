#include "common.h"

typedef struct { int texture; float r, g, b, a; int pipeline; float ambient, specular, diffuse; } Mat8008D078;
typedef struct { void *obj; int count; void *mat1; void *mat2; void *mat3; } Ent8008D078;
typedef struct { char unk0[0xD8]; int id; } Obj8008D078;
typedef struct { char unk0[0xC]; int unkC; } Arg8008D078;
extern void *fn_80133F68(void *, int, int);
extern int fn_8008DC44(int);
extern void *fn_80168264(const char *, Mat8008D078 *);
extern Obj8008D078 *fn_8016EBC8(int, int, int);
extern void fn_8016FB30(void *, float *, int);
extern void fn_80186980(float *);
extern void fn_801878C8(float *, float, float, float);
extern Ent8008D078 lbl_801FE85C[];
extern int lbl_8026BD30;

Obj8008D078 *fn_8008D078(int a, Arg8008D078 *arg)
{
    Obj8008D078 *obj;
    int id;
    Mat8008D078 mat;
    float m[16];

    obj = fn_8016EBC8(a, lbl_8026BD30, 0xDC);
    id = fn_8008DC44(arg->unkC);
    obj->id = id;
    if (id != -1) {
        lbl_801FE85C[id].obj = obj;
        lbl_801FE85C[obj->id].count++;
        if (lbl_801FE85C[obj->id].count == 1) {
            fn_80133F68(&mat, 0, sizeof(mat));
            if (obj->id != 4 && obj->id != 0x18) {
                mat.texture = 1;
                mat.pipeline = 0;
                mat.ambient = 1.0f;
                mat.specular = 0.0f;
                mat.diffuse = 0.0f;
                mat.r = 1.0f;
                mat.g = 1.0f;
                mat.b = 1.0f;
                lbl_801FE85C[obj->id].mat1 = fn_80168264("light", &mat);
                fn_80186980(m);
                fn_801878C8(m, 2.7488914f, -0.7853975f, 0.0f);
                fn_8016FB30(lbl_801FE85C[obj->id].mat1, m, 0);
                fn_80133F68(&mat, 0, sizeof(mat));
                mat.texture = 0;
                mat.ambient = 1.0f;
                mat.r = 0.3f;
                mat.g = 0.3f;
                mat.b = 0.4f;
                lbl_801FE85C[obj->id].mat2 = fn_80168264("light", &mat);
            }
            fn_80133F68(&mat, 0, sizeof(mat));
            mat.texture = 0;
            mat.ambient = 0.0f;
            mat.r = 0.0f;
            mat.g = 0.0f;
            mat.b = 0.0f;
            lbl_801FE85C[obj->id].mat3 = fn_80168264("light", &mat);
        }
    }
    return obj;
}
