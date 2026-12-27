#include "common.h"

typedef struct {
    u8 pad0[0x2C];
    char *model;
} Actor_1AD84;

typedef struct {
    Actor_1AD84 *emitter;
    s32 unk4;
    void *frames;
    s32 sound;
    f32 unk10;
    f32 scale;
    s32 unk18;
    u8 pad1C[4];
    s32 noScale;
} Data_1AD84;

void *fn_80169720(s32, s32, s32);
void *fn_80133F68(void *, s32, u32);
Actor_1AD84 *fn_800AE0D8(void *, const char *);
void fn_8016EFA4(char *, char *);
char *fn_8011B348(char *);
void fn_8016F350(s32, char *, s32);
void fn_8015D968(s32);
void *fn_800AE1D0(void *, const char *, s32);
void fn_8016FFF0(char *, f32 (*)[4]);
f32 fn_80185B2C(void);
void fn_80186EE4(f32 (*)[4], f32 (*)[4]);
void fn_801863D0(f32 *, f32);
void fn_80186B1C(f32 (*)[4], f32 (*)[4]);
void fn_8016FB30(char *, f32 (*)[4], s32);
void fn_8016FEC0(char *);
void fn_8003ED70(void *);
s32 fn_800B2E24(void *, const char *);
void fn_80183C18(const char *);

void fn_8001AD84(char *obj)
{
    Data_1AD84 *data;
    f32 *min;
    f32 *max;

    data = (Data_1AD84 *)fn_80169720(0x24, 1, 1);
    *(Data_1AD84 **)(obj + 0x100) = data;
    fn_80133F68(data, 0, 0x24);
    data->emitter = fn_800AE0D8(obj, "GasEmitter");
    fn_8016EFA4(*(char **)(obj + 0x2C), data->emitter->model);
    fn_8016F350(*(s32 *)(fn_8011B348(*(char **)(obj + 0x2C)) + 0xD8), data->emitter->model, 8);
    data->unk4 = *(s32 *)(data->emitter->model + 0x150);
    fn_8015D968(data->unk4);
    min = (f32 *)fn_800AE1D0(obj, "ScaleMin", 0);
    max = (f32 *)fn_800AE1D0(obj, "ScaleMax", 0);
    if (min != 0 && max != 0) {
        f32 base[4][4];
        f32 mtx[4][4];

        fn_8016FFF0(*(char **)(obj + 0x2C), base);
        data->scale = fn_80185B2C() * (*max - *min) + *min;
        fn_8016FFF0(data->emitter->model, mtx);
        fn_80186EE4(mtx, base);
        fn_801863D0(mtx[3], data->scale);
        fn_80186B1C(mtx, base);
        fn_8016FB30(data->emitter->model, mtx, 0);
        fn_8016FEC0(data->emitter->model);
        data->noScale = 0;
    } else {
        data->noScale = 1;
    }
    data->frames = fn_800AE1D0(obj, "AnimationFramesStand", 0);
    fn_8003ED70(obj);
    data->sound = fn_800B2E24(obj, "PumpGas");
    fn_80183C18("");
    data->unk18 = 1;
    data->unk10 = 5.0f;
}
