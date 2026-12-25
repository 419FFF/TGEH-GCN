#include "common.h"

typedef union { float f[4]; int i[4]; } Val800AE2D0;
typedef struct { Val800AE2D0 v; } Slot800AE2D0;
typedef struct { char *name; unsigned short kind; unsigned short type; int pad[4]; } Param800AE2D0;
typedef struct { int x0; unsigned short count; Param800AE2D0 *list; } Params800AE2D0;
typedef struct { char pad0[0x1C]; Params800AE2D0 *params; int x20; Slot800AE2D0 *values; } Obj800AE2D0;
extern Slot800AE2D0 lbl_80212E20[];
extern int lbl_8026BEBC;
extern void fn_800ADF20(const char *, char *, char *);
extern Obj800AE2D0 *fn_800ADFD8(char *);
extern int fn_8012B03C(int, int);
extern int fn_80176368(char *, char *);
void fn_800AE2D0(Obj800AE2D0 *obj, const char *path, Slot800AE2D0 *val) {
    char object[256];
    char name[256];
    Params800AE2D0 *params;
    unsigned int i;
    int n;

    fn_800ADF20(path, object, name);
    if (!obj) {
        obj = fn_800ADFD8(object);
    }
    params = obj->params;
    n = 0;
    for (i = 0; i < params->count; i++) {
        if (fn_80176368(params->list[i].name, name) == 0) {
            if (params->list[i].kind == 3) {
                lbl_80212E20[i] = *val;
                return;
            }
            switch (params->list[i].type) {
            case 0:
                obj->values[n].v.f[0] = val->v.f[0];
                break;
            case 1:
                obj->values[n].v.i[0] = fn_8012B03C(lbl_8026BEBC, val->v.i[0]);
                break;
            case 2:
                obj->values[n].v.f[0] = val->v.f[0];
                obj->values[n].v.f[1] = val->v.f[1];
                obj->values[n].v.f[2] = val->v.f[2];
                obj->values[n].v.f[3] = val->v.f[3];
                break;
            case 3:
                obj->values[n].v.i[0] = val->v.i[0];
                obj->values[n].v.i[1] = val->v.i[1];
                obj->values[n].v.f[2] = val->v.f[2];
                break;
            }
            return;
        }
        if (params->list[i].kind == 2) {
            n++;
        }
    }
}
