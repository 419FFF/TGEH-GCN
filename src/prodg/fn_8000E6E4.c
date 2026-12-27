#include "common.h"

extern void *fn_80169720(int, int, int);
extern void fn_800AC140(void *);
extern float *fn_800AE1D0(void *, const char *, int);
extern int fn_8000E4AC(int, int);
extern void fn_800056D4(void *, int);
extern const char lbl_801BC7CC[];
extern const char lbl_801BC7DC[];
extern const char lbl_801BC7E8[];

void *fn_8000E6E4(void *arg0)
{
    struct Desc { unsigned int v[64]; };
    struct Obj {
        unsigned char pad0[0x102];
        unsigned short flags;
        int tex;
        int alpha;
        unsigned char pad10C[0x10];
        short ids[12];
        short last[2];
    };
    struct Obj *obj = (struct Obj *)fn_80169720(0x138, 1, 1);
    float *prop;
    int mode;
    unsigned int i;

    *(struct Desc *)obj = *(struct Desc *)arg0;
    ((unsigned char *)obj)[0x12] = 0xB;
    obj->flags = 0;
    fn_800AC140(obj);
    mode = 3;
    prop = fn_800AE1D0(obj, lbl_801BC7CC, 0);
    if (prop != 0 && *prop == 1.0f) {
        obj->flags |= 1;
        mode = 1;
    }
    prop = fn_800AE1D0(obj, lbl_801BC7DC, 0);
    if (prop != 0 && *prop == 2.0f) {
        mode = 1;
    }
    obj->tex = fn_8000E4AC(*(int *)fn_800AE1D0(obj, lbl_801BC7E8, 0), mode);
    obj->alpha = 0xFF;
    for (i = 0; i < 10; i++) {
        obj->ids[i] = -1;
    }
    for (i = 0; i < 2; i++) {
        obj->last[i] = -1;
    }
    fn_800056D4(obj, 0x19);
    return obj;
}
