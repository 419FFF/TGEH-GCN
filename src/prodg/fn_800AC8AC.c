#include "common.h"

typedef struct SceneObject {
    u8 pad0[0x2C];
    void *unk2C;
} SceneObject;

f32 *fn_800AE1D0(void *, const char *, s32);
SceneObject *fn_800AC39C(void *);
void fn_80089E50(void *, void *, void *, f32 *);

SceneObject *fn_800AC8AC(void *props, SceneObject *parent) {
    f32 pos[4];
    SceneObject *obj;

    pos[0] = fn_800AE1D0(props, "InitialPosition", 0)[0];
    pos[1] = fn_800AE1D0(props, "InitialPosition", 0)[1];
    pos[2] = fn_800AE1D0(props, "InitialPosition", 0)[2];
    pos[3] = 0.0f;
    obj = fn_800AC39C(props);
    fn_80089E50(props, obj->unk2C, parent->unk2C, pos);
    return obj;
}
