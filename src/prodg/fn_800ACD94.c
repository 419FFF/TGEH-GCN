#include "common.h"

typedef struct {
    char pad00[0x12];
    char unk12;
    char pad13[0x2C - 0x13];
    void *unk2C;
    char pad30[0x100 - 0x30];
} __attribute__((aligned(4))) Obj_ACD94;
typedef struct { int w[64]; } Raw_ACD94;
typedef struct { float x, y, z; } Vec_ACD94;
extern Obj_ACD94 *fn_80169720(int, int, int);
extern void fn_800AC140(Obj_ACD94 *);
extern void *fn_80170404(void *, const char *, int);
extern void fn_80125208(void *, int, Vec_ACD94 *, float, int);
extern void fn_80170440(void *, int);

Obj_ACD94 *fn_800ACD94(Obj_ACD94 *src) {
    Vec_ACD94 v;
    Vec_ACD94 *p = &v;
    Obj_ACD94 *obj = fn_80169720(0x100, 1, 1);
    *(Raw_ACD94 *)obj = *(Raw_ACD94 *)src;
    obj->unk12 = 0;
    fn_800AC140(obj);
    v.x = 0.0f;
    p->y = 0.0f;
    p->z = 0.0f;
    fn_80125208(fn_80170404(obj->unk2C, "digmoundinner", 0x18), 0, p, 1000.0f, 1);
    fn_80170440(fn_80170404(obj->unk2C, "digmoundouter", 0x18), 0);
    return obj;
}
