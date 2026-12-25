#include "common.h"

typedef struct { float x, y, z; } VecD1E;
typedef struct { char pad2c[0x2c]; int handle; } ObjD1E;
typedef struct {
    VecD1E pos;
    char pad0C[0x4c];
    ObjD1E *objs[3];
    char pad64[0x120];
    int active;
    char pad188[0x58];
} EntryD1E;
typedef struct {
    char pad00[0x9c];
    EntryD1E entries[4];
    char pad81C[1];
} StateD1E;
typedef struct {
    char pad00[0x80c];
    int loaded;
} FlagD1E;

extern StateD1E lbl_8021651C;
extern void fn_800D13C8(int);
extern void fn_800D16A0(int);
extern void fn_800D18C8(int);
extern void fn_800D1B58(int);
extern void fn_8016FEC0(int);
extern float fn_80186070(VecD1E *);
extern void *fn_80129604(void *, const char *);
extern void fn_801295E8(void *, float);

void fn_800D1E00(int index)
{
    float v;

    fn_800D13C8(index);
    fn_800D16A0(index);
    fn_800D18C8(index);
    fn_800D1B58(index);
    if (((FlagD1E *)&lbl_8021651C)->loaded) {
        fn_8016FEC0(lbl_8021651C.entries[index].objs[0]->handle);
        fn_8016FEC0(lbl_8021651C.entries[index].objs[1]->handle);
        fn_8016FEC0(lbl_8021651C.entries[index].objs[2]->handle);
    }
    if (lbl_8021651C.entries[index].active) {
        v = fn_80186070(&lbl_8021651C.entries[index].pos) / 1000.0f;
        if (v > 1.0f)
            v = 1.0f;
    } else {
        v = 0.0f;
    }
    fn_801295E8(fn_80129604(lbl_8021651C.entries[index].objs[0], "SFX_GrindWall"), v);
}
