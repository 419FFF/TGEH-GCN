#include "common.h"

typedef struct Row800A274C {
    float x;
    float y;
    float z;
} Row800A274C;

typedef struct Model800A274C {
    char pad0[0xC];
    unsigned int count;
    char pad10[4];
    Row800A274C *rows;
} Model800A274C;

typedef struct Level800A274C {
    char pad0[0xF0];
    Model800A274C *model;
    char padF4[0x500 - 0xF4];
    void *texture;
    void *image;
} Level800A274C;

typedef struct Obj800A274C {
    char pad0[0x2C];
    Level800A274C *data;
} Obj800A274C;

extern Level800A274C *lbl_8026BE1C;
extern Model800A274C *fn_800A62EC(Level800A274C *);
extern void fn_800A8B3C(Obj800A274C *);
extern void fn_800A2630(void);
extern int fn_800AE1D0(Obj800A274C *, const char *, int);
extern void fn_8012C714(void);
extern void fn_8012C77C(void);
extern void fn_80183C18(const char *);
extern void *fn_8015F140(const char *, int);
extern void *fn_8015FC90(void *, int);

void fn_800A274C(Obj800A274C *obj)
{
    unsigned int i;

    lbl_8026BE1C = obj->data;
    lbl_8026BE1C->model = fn_800A62EC(lbl_8026BE1C);
    for (i = 0; i < lbl_8026BE1C->model->count; i++) {
        lbl_8026BE1C->model->rows[i].y -= 1.0f;
    }
    fn_800A8B3C(obj);
    fn_800A2630();
    fn_800AE1D0(obj, "TextureFileName", 0);
    fn_8012C714();
    fn_80183C18("");
    if (lbl_8026BE1C->texture == 0) {
        lbl_8026BE1C->texture = fn_8015F140("models/textures/tlevel440.tga", 0);
        lbl_8026BE1C->image = fn_8015FC90(lbl_8026BE1C->texture, 0);
    }
    fn_80183C18("");
    fn_8012C77C();
}
