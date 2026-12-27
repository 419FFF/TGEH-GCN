#include "common.h"

typedef struct Sub28D84 {
    int state;
    int pad4;
    void *jump;
    void *jump2;
    void *jump3;
    void *toStand;
    void *toStand2;
    void *pound;
    float speed;
    int pad24;
    int pad28;
    float top;
    float top2;
} Sub28D84;
typedef struct Data28D84 {
    char pad0[0x330];
    Sub28D84 sub;
    int x364;
    int x368;
    char pad36C[0x14];
    int x380;
    float x384;
    char pad388[0x14];
    float floorFrame;
    float poundFrame;
    char pad3A4[0x78];
    float speed;
} Data28D84;
extern int lbl_8026BEA8;
extern int lbl_8026BEC0;
extern int lbl_8026BEC4;
extern void *fn_800AE1D0(void *, const char *, int);
extern void fn_80028B74(void *, Data28D84 *, float);

void fn_80028D84(void *obj, Data28D84 *data)
{
    Sub28D84 *sub = &data->sub;
    float *value;

    data->sub.state = 0;
    sub->speed = data->speed;
    sub->jump = fn_800AE1D0(obj, "AnimationFramesJump", 0);
    sub->jump2 = fn_800AE1D0(obj, "AnimationFramesJump2", 0);
    sub->jump3 = fn_800AE1D0(obj, "AnimationFramesJump3", 0);
    sub->toStand = fn_800AE1D0(obj, "AnimationFramesJumpToStand", 0);
    if (obj == (void *)lbl_8026BEA8) {
        sub->toStand2 = fn_800AE1D0(obj, "AnimationFramesJumpToStand2", 0);
    }
    sub->top = *(float *)fn_800AE1D0(obj, "TopOfjumpFrame", 0);
    sub->top2 = *(float *)fn_800AE1D0(obj, "TopOfjump2Frame", 0);
    sub->pound = fn_800AE1D0(obj, "AnimationFramesGroundPound", 0);
    data->x364 = 0;
    data->x368 = 0;
    data->x380 = 0;
    data->x384 = 0.0f;
    fn_80028B74(obj, data, *(float *)fn_800AE1D0(obj, "JumpHeight", 0) * sub->speed);
    value = (float *)fn_800AE1D0(obj, "GroundPoundPoundFrame", 0);
    if (value != 0) {
        data->poundFrame = *value;
    }
    value = (float *)fn_800AE1D0(obj, "GroundPoundFloorHitFrame", 0);
    if (value != 0) {
        data->floorFrame = *value;
    }
    lbl_8026BEC4 = 0;
    lbl_8026BEC0 = 0;
}
