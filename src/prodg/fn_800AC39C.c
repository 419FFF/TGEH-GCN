#include "common.h"

typedef struct {
    char pad00[0x12];
    char unk12;
    char pad13[0x2C - 0x13];
    int unk2C;
    char pad30[0x100 - 0x30];
} __attribute__((aligned(4))) Obj_AC39C;
typedef struct { int w[64]; } Raw_AC39C;
extern const char lbl_801C6694[];
extern const char lbl_801C669C[];
extern int lbl_8026CB74;
extern int lbl_8026A738;
extern Obj_AC39C *fn_80169720(int, int, int);
extern void fn_800AC140(Obj_AC39C *);
extern int fn_8016EBC8(const char *, int, int);
extern void fn_80119D30(int);
extern int fn_800AE1D0(Obj_AC39C *, const char *, int);
extern void fn_8006F32C(Obj_AC39C *);

Obj_AC39C *fn_800AC39C(Obj_AC39C *src) {
    Obj_AC39C *obj = fn_80169720(0x100, 1, 1);
    *(Raw_AC39C *)obj = *(Raw_AC39C *)src;
    obj->unk12 = 0;
    fn_800AC140(obj);
    if (obj->unk2C == 0)
        obj->unk2C = fn_8016EBC8(lbl_801C6694, lbl_8026CB74, 0xD8);
    if (lbl_8026A738 == 0)
        fn_80119D30(obj->unk2C);
    if (fn_800AE1D0(obj, lbl_801C669C, 0))
        fn_8006F32C(obj);
    return obj;
}
