#include "common.h"

typedef struct {
    int w[0x40];
} Base10400;

typedef struct {
    char pad0[0x22];
    unsigned char unk22;
    char pad23[0x121];
    int unk144;
} Model10400;

typedef union {
    Base10400 base;
    struct {
        char pad0[0x12];
        unsigned char unk12;
        char pad13[0x19];
        Model10400 *unk2C;
        char pad30[0xD0];
        int unk100;
        char pad104[0xC];
    } f;
} Obj10400;

typedef struct {
    int unk0;
    int unk4;
    int unk8;
    int unkC;
} Args10400;

typedef struct {
    int unk0;
    char pad4[0x80];
} Init10400;

extern int lbl_8026BDE4;
extern void *fn_80169720(int, int, int);
extern void *fn_80133F68(void *, int, int);
extern void *fn_800AE1D0(Obj10400 *, const char *, int);
extern int fn_80185C1C(float);
extern Model10400 *fn_800A121C(const char *, Args10400 *);
extern int fn_8015D71C(int, int, Model10400 *, int);
extern void fn_800A1D80(Model10400 *, int);
extern int fn_8015BC08(Init10400 *);
extern void fn_80010CAC(Obj10400 *);
extern void fn_8001091C(Obj10400 *);
extern void fn_8001080C(Obj10400 *);

Obj10400 *fn_80010400(Obj10400 *src) {
    Args10400 args;
    Obj10400 *obj;
    float *prop;

    obj = fn_80169720(sizeof(Obj10400), 1, 1);
    obj->base = src->base;
    obj->f.unk12 = 4;
    fn_80133F68(&args, 0, sizeof(args));
    args.unk0 = fn_80185C1C(*(float *)fn_800AE1D0(obj, "maxparticles", 0));
    args.unkC = 10;
    prop = fn_800AE1D0(obj, "version", 0);
    if (prop != 0 && *prop == 2.0f) {
        int name = *(int *)fn_800AE1D0(obj, "classname", 0);
        Model10400 *model;

        args.unk8 = 0x58;
        model = fn_800A121C("sprite", &args);
        obj->f.unk2C = model;
        if (model->unk22 == lbl_8026BDE4) {
            obj->f.unk100 = fn_8015D71C(name, args.unk0, model, model->unk144);
        } else {
            obj->f.unk100 = fn_8015D71C(name, 0, model, 0);
        }
        fn_800A1D80(obj->f.unk2C, obj->f.unk100);
        if (obj->f.unk100 != 0) {
            fn_80010CAC(obj);
        }
    } else {
        Init10400 init;

        args.unk8 = 0x30;
        obj->f.unk2C = fn_800A121C("sprite", &args);
        fn_80133F68(&init, 0, sizeof(init));
        init.unk0 = args.unk0;
        obj->f.unk100 = fn_8015BC08(&init);
        fn_800A1D80(obj->f.unk2C, obj->f.unk100);
        fn_8001091C(obj);
    }
    fn_8001080C(obj);
    return obj;
}
