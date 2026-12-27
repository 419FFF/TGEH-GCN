#include "common.h"

typedef struct {
    s32 words[64];
} Params_100B4;
typedef struct {
    char material[0x80];
    s32 state[29];
} Config_100B4;
typedef struct {
    s32 unk0;
    char unk4[0x80];
} Emitter_100B4;
typedef struct {
    char unk0[0x144];
    s32 unk144;
} Res_100B4;
typedef struct {
    Params_100B4 params;
    s32 inst;
    char unk104[0xC];
} Obj_100B4;
extern const char lbl_801BC968[];
extern const char lbl_801BC974[];
extern const char lbl_801BC984[];
extern const char lbl_801BC98C[];
extern const char lbl_801BC994[];
extern const char lbl_801BC99C[];
extern const char lbl_801BC9A8[];
extern const char lbl_801BC9B0[];
extern const char lbl_801BC9BC[];
extern const char lbl_801BC9C4[];
extern const char lbl_801BC9CC[];
extern void *fn_80169720(s32, s32, s32);
extern void *fn_80133F68(void *, int, u32);
extern void *fn_800AE1D0(void *, const char *, s32);
extern char *fn_801341C8(char *, const char *);
extern s32 fn_80185C1C(f32);
extern Res_100B4 *fn_801758E4(const char *, Config_100B4 *);
extern s32 fn_80176368(const char *, const char *);
extern void fn_8017623C(Res_100B4 *);
extern void fn_80169E14(void);
extern void fn_80176274(Res_100B4 *);
extern void fn_80169E54(void);
extern s32 fn_8015D71C(const char *, s32, Res_100B4 *, s32);
extern void fn_801762B8(Res_100B4 *, s32);
extern void fn_80010CAC(Obj_100B4 *);
extern void fn_8015DE54(s32, s32);
extern s32 fn_8015BC08(Emitter_100B4 *);
extern void fn_8001091C(Obj_100B4 *);
extern void fn_8001060C(Obj_100B4 *);

#define RES (*(Res_100B4 **)((char *)obj + 0x2C))

Obj_100B4 *fn_800100B4(Params_100B4 *input, s32 arg)
{
    Obj_100B4 *obj = fn_80169720(sizeof(Obj_100B4), 1, 1);
    Config_100B4 config;
    f32 *value;

    obj->params = *input;
    ((u8 *)obj)[0x12] = 4;
    fn_80133F68(&config, 0, sizeof(config));
    config.state[14] = 4;
    config.state[15] = 5;
    config.state[4] = 2;
    config.state[5] = 2;
    config.state[0] = 0;
    config.state[1] = 0;
    config.state[2] = 0;
    config.state[3] = 0;
    config.state[10] = 3;
    config.state[11] = 3;
    config.state[12] = 3;
    config.state[13] = 3;
    config.state[16] = 0;
    config.state[22] = 0;
    config.state[21] = 0;
    config.state[23] = 0;
    fn_801341C8(config.material, *(char **)fn_800AE1D0(obj, lbl_801BC968, 0));
    config.state[25] = fn_80185C1C(*(f32 *)fn_800AE1D0(obj, lbl_801BC974, 0));
    config.state[28] = 0xA;
    value = fn_800AE1D0(obj, lbl_801BC984, 0);
    if (value != 0 && *value != 0.0f) {
        config.state[28] &= ~8;
    }
    value = fn_800AE1D0(obj, lbl_801BC98C, 0);
    if (value != 0 && *value == 2.0f) {
        Res_100B4 *res;
        const char *name;

        config.state[27] = 0x58;
        res = fn_801758E4(lbl_801BC994, &config);
        name = *(const char **)fn_800AE1D0(obj, lbl_801BC99C, 0);
        if (fn_80176368(name, lbl_801BC9A8) != 0 && fn_80176368(name, lbl_801BC9B0) != 0
            && fn_80176368(name, lbl_801BC9BC) != 0 && fn_80176368(name, lbl_801BC9C4) != 0
            && fn_80176368(name, lbl_801BC9CC) != 0) {
            fn_8017623C(res);
            fn_80169E14();
            fn_80176274(res);
            fn_80169E54();
        }
        RES = res;
        obj->inst = fn_8015D71C(name, config.state[25], res, res->unk144);
        fn_801762B8(RES, obj->inst);
        fn_80010CAC(obj);
        fn_8015DE54(obj->inst, arg);
    } else {
        Emitter_100B4 emitter;

        config.state[27] = 0x30;
        RES = fn_801758E4(lbl_801BC994, &config);
        fn_8017623C(RES);
        fn_80169E14();
        fn_80176274(RES);
        fn_80169E54();
        fn_80133F68(&emitter, 0, sizeof(emitter));
        emitter.unk0 = config.state[25];
        obj->inst = fn_8015BC08(&emitter);
        fn_801762B8(RES, obj->inst);
        fn_8001091C(obj);
    }
    fn_8001060C(obj);
    return obj;
}
