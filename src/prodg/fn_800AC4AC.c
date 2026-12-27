#include "common.h"

typedef struct {
    u8 unk0[0x12];
    u8 type;
    u8 unk13[0x19];
    void *light;
    u8 unk30[0xD0];
} LightObj;

typedef struct {
    f32 x, y, z, w;
} LightVec;

typedef struct {
    s32 type;
    LightVec colour;
    s32 decayRate;
    f32 intensity;
    f32 innerCone;
    f32 outerCone;
} LightDesc;

extern LightObj *fn_80169720(s32 size, s32 a, s32 b);
extern void *fn_80133F68(void *dst, int value, u32 size);
extern f32 *fn_800AE1D0(void *obj, const char *name, int flags);
extern void fn_80186448(LightVec *dst, f32 *src, f32 scale);
extern void *fn_80168264(const char *name, LightDesc *desc);
extern void fn_801687F0(void *light, u32 mask);

LightObj *fn_800AC4AC(LightObj *src) {
    LightDesc desc;
    LightObj *obj;
    f32 *prop;

    obj = fn_80169720(0x100, 1, 1);
    *obj = *src;
    obj->type = 8;
    fn_80133F68(&desc, 0, sizeof(desc));
    switch ((s32)*fn_800AE1D0(obj, "LightType", 0)) {
    case 0:
        desc.type = 0;
        break;
    case 1:
        desc.type = 1;
        break;
    case 2:
        desc.type = 2;
        break;
    case 3:
        desc.type = 3;
        break;
    case 4:
        desc.type = 4;
        break;
    }
    prop = fn_800AE1D0(obj, "DecayRate", 0);
    if (prop != 0) {
        desc.decayRate = (s32)*prop;
    }
    prop = fn_800AE1D0(obj, "Intensity", 0);
    if (prop != 0) {
        desc.intensity = *prop;
    }
    prop = fn_800AE1D0(obj, "InnerCone", 0);
    if (prop != 0) {
        desc.innerCone = *prop;
    }
    prop = fn_800AE1D0(obj, "OuterCone", 0);
    if (prop != 0) {
        desc.outerCone = *prop;
    }
    prop = fn_800AE1D0(obj, "Colour", 0);
    if (prop != 0) {
        fn_80186448(&desc.colour, prop, 1.0f / 255.0f);
    }
    obj->light = fn_80168264("light", &desc);
    prop = fn_800AE1D0(obj, "LightMask", 0);
    if (prop != 0) {
        fn_801687F0(obj->light, (u32)*prop);
    }
    return obj;
}
