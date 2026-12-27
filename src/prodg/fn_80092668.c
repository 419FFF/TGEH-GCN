#include "common.h"

typedef struct {
    u8 pad0[0xc];
    char *name;
    u8 pad10[4];
    u8 unk14;
} FxObj;
extern void *fn_80092BDC(FxObj *);
extern float *fn_800AE1D0(FxObj *, const char *, int);
extern int fn_80185C1C(float);
extern void *fn_800A26F4(const char *, FxObj *, int);
extern void *fn_8008FCF4(const char *, FxObj *, int);
extern void *fn_8008FC98(const char *, FxObj *, int);
extern int fn_80176368(const char *, char *);
extern void *fn_800A786C(const char *, FxObj *, float *, int, float);
extern void *fn_8009E68C(const char *, FxObj *);
extern void *fn_8008D078(const char *, FxObj *);
extern void *fn_8008BCD4(const char *, FxObj *);
extern void *fn_8008427C(char *);
extern void fn_80084F5C(void *, float);

void *fn_80092668(FxObj *obj)
{
    void *fx = fn_80092BDC(obj);
    float value;
    float *p;

    if (fx != 0) {
        return fx;
    }
    switch (fn_80185C1C(*fn_800AE1D0(obj, "ObjectType", 0))) {
    case 0x42:
        fx = fn_800A26F4("fxSwamp", obj, 1);
        obj->unk14 = 1;
        break;
    case 0x24:
        fn_800AE1D0(obj, "NoSplashes", 0);
        fx = fn_8008FCF4("fxAcid", obj, 1);
        obj->unk14 = 1;
        break;
    case 0x21:
        fn_800AE1D0(obj, "NoSplashes", 0);
        fx = fn_8008FC98("fxLava", obj, 1);
        obj->unk14 = 1;
        break;
    case 0xC: {
        int flag = fn_80176368("twater", obj->name) == 0;
        float *splash = fn_800AE1D0(obj, "NoSplashes", 0);
        value = 0.0f;
        p = fn_800AE1D0(obj, "WaveHeight", 0);
        if (p != 0) {
            value = *p;
        }
        fx = fn_800A786C("fxWater", obj, splash, flag, value);
        obj->unk14 = 1;
        break;
    }
    case 0xD:
        fx = fn_8009E68C("fxSlime", obj);
        obj->unk14 = 1;
        break;
    case 0x13:
        fx = fn_8008D078("fxHudMesh", obj);
        break;
    case 0x14:
        fx = fn_8008BCD4("fxGunMesh", obj);
        break;
    case 0x33:
        fx = fn_8008427C(obj->name);
        p = fn_800AE1D0(obj, "Scale", 0);
        if (p != 0) {
            value = *p;
        } else {
            value = 100.0f;
        }
        fn_80084F5C(fx, value);
        break;
    }
    return fx;
}
