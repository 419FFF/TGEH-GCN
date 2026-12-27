#include "common.h"

typedef struct {
    float x, y, z;
} Vec_80014EB8;

typedef struct {
    int unk0;
    int unk4;
    float unk8[16];
    Vec_80014EB8 unk48;
    char pad54[0x24];
    Vec_80014EB8 unk78;
    Vec_80014EB8 unk84;
    char pad90[0xC];
    float unk9C;
    float unkA0;
    float unkA4;
    float unkA8;
    float unkAC;
    void *unkB0;
    int unkB4;
    int unkB8;
    int unkBC;
} Data_80014EB8;

typedef struct {
    char pad0[0x2C];
    void *unk2C;
    char pad30[0xD0];
    Data_80014EB8 *unk100;
} Obj_80014EB8;

extern void *lbl_8026BEDC;
extern void fn_801693D0(void *);
extern void *fn_80169720(int, int, int);
extern void fn_80169414(void);
extern void fn_80133F68(void *, int, int);
extern void fn_800AEBD8(Obj_80014EB8 *, float *);
extern void fn_8016FB30(void *, float *, int);
extern void fn_8016FEC0(void *);
extern void *fn_800AE1D0(Obj_80014EB8 *, const char *, int);
extern void fn_8018702C(Vec_80014EB8 *, float *);
extern float fn_80185674(float);
extern void fn_801863D0(Vec_80014EB8 *, float);
extern void fn_80185E34(Vec_80014EB8 *, void *, Vec_80014EB8 *);
extern float fn_80185B2C(void);
extern int fn_80014C94(int);

void fn_80014EB8(Obj_80014EB8 *obj) {
    Data_80014EB8 *data;
    float *value;
    float height;

    inline void set(Vec_80014EB8 *v, float x, float y, float z) {
        v->x = x;
        v->y = y;
        v->z = z;
    }
    inline void copy(Vec_80014EB8 *d, float *s) {
        d->x = s[0];
        d->y = s[1];
        d->z = s[2];
    }

    fn_801693D0(lbl_8026BEDC);
    obj->unk100 = fn_80169720(0xC4, 1, 1);
    fn_80169414();
    data = obj->unk100;
    fn_80133F68(data, 0, 0xC4);
    fn_800AEBD8(obj, data->unk8);
    fn_8016FB30(obj->unk2C, data->unk8, 0);
    fn_8016FEC0(obj->unk2C);

    value = fn_800AE1D0(obj, "Height", 0);
    height = 200.0f;
    if (value) {
        height = *value;
    }
    value = fn_800AE1D0(obj, "Gravity", 0);
    if (value) {
        data->unkAC = *value * 1000.0f;
    } else {
        data->unkAC = 1000.0f;
    }

    value = fn_800AE1D0(obj, "InitialOrientation", 0);
    if (value && value[0] == 0.0f && value[1] == 0.0f && value[2] == 0.0f) {
        set(&data->unk48, 0.0f, 1.0f, 0.0f);
    } else {
        set(&data->unk48, 0.0f, 0.0f, 1.0f);
        fn_8018702C(&data->unk48, data->unk8);
    }
    fn_801863D0(&data->unk48, fn_80185674(2.0f * data->unkAC * height) / data->unk48.y);

    value = fn_800AE1D0(obj, "DelayMin", 0);
    if (value) {
        data->unk9C = *value;
    }
    value = fn_800AE1D0(obj, "DelayMax", 0);
    if (value) {
        data->unkA0 = *value - data->unk9C;
    }
    value = fn_800AE1D0(obj, "TumbleMin", 0);
    if (value) {
        copy(&data->unk78, value);
    }
    value = fn_800AE1D0(obj, "TumbleMax", 0);
    if (value) {
        fn_80185E34(&data->unk84, value, &data->unk78);
    }
    value = fn_800AE1D0(obj, "GroundLevel", 0);
    if (value) {
        data->unkA8 = data->unk8[13] + *value;
    } else {
        data->unkA8 = data->unk8[13];
    }
    value = fn_800AE1D0(obj, "HideInDelay", 0);
    if (value && *value != 0.0f) {
        data->unkB4 = 1;
    }
    data->unkB0 = fn_800AE1D0(obj, "ImpactDamage", 0);
    data->unk0 = 1;
    value = fn_800AE1D0(obj, "StartDelay", 0);
    if (value) {
        data->unkA4 = *value * fn_80185B2C();
        data->unk0 = 0;
    }
    data->unk4 = 0;
    value = fn_800AE1D0(obj, "MeshNameDest", 0);
    if (value) {
        data->unkB8 = fn_80014C94(*(int *)value);
    }
    data->unkBC = 0xFF;
}
