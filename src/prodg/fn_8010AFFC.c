#include "common.h"

typedef struct { float v[4]; } V_8010AFFC;
typedef struct {
    char *name;
    char pad4[0x48];
    int unk4C;
    int unk50;
    int unk54;
    int unk58;
    unsigned int count;
    V_8010AFFC normal;
    V_8010AFFC *verts;
} S_8010AFFC;

extern int lbl_8026C474;
extern char *fn_801341C8(char *, const char *);
extern char *fn_80134454(const char *, const char *);
extern void fn_80185EA8(V_8010AFFC *);
extern void fn_80185D3C(V_8010AFFC *, V_8010AFFC *);
extern void fn_801863F8(V_8010AFFC *, float);
extern void fn_80185E34(V_8010AFFC *, V_8010AFFC *, V_8010AFFC *);
extern void fn_80186508(V_8010AFFC *, V_8010AFFC *, V_8010AFFC *);
extern float fn_80186174(V_8010AFFC *);
extern int fn_8012B03C(int, char *);

void fn_8010AFFC(S_8010AFFC *obj)
{
    V_8010AFFC sum;
    V_8010AFFC edge;
    char name[64];
    char first[64];
    char second[64];
    char *p;
    char *end;
    unsigned int i;

    fn_80185EA8(&sum);
    for (i = 0; i < obj->count; i++)
        fn_80185D3C(&sum, &obj->verts[i]);
    fn_801863F8(&sum, 1.0f / obj->count);
    fn_80185E34(&sum, &obj->verts[0], &obj->verts[2]);
    fn_80185E34(&edge, &obj->verts[1], &obj->verts[2]);
    fn_80186508(&obj->normal, &sum, &edge);
    fn_80186174(&obj->normal);
    fn_801341C8(name, obj->name);
    p = fn_80134454(name, "_") + 1;
    fn_801341C8(first, p);
    fn_801341C8(second, fn_80134454(p, "_") + 1);
    *fn_80134454(first, "_") = 0;
    end = fn_80134454(second, "_");
    if (end)
        *end = 0;
    obj->unk4C = fn_8012B03C(lbl_8026C474, first);
    obj->unk54 = fn_8012B03C(lbl_8026C474, second);
}
