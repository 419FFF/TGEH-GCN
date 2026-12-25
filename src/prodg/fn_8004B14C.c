#include "common.h"

typedef struct {
    int a;
    int b;
    float c;
} Prop_8004B14C;

typedef struct {
    char pad0[4];
    Prop_8004B14C *unk4;
    char pad8[0x70];
    float unk78;
    float unk7C;
    char pad80[0x20];
    int unkA0;
    char padA4[0xB4];
    float unk158;
    float unk15C;
    char pad160[0x24];
    int unk184;
} Data_8004B14C;

typedef struct {
    char pad0[0x64];
    char unk64[0x34];
    void *unk98;
    char pad9C[0xC8];
    unsigned char unk164;
} Obj_8004B14C;

extern float lbl_8026A710;
extern int fn_800B3124(void *);
extern int fn_80158AF4(void *, const char *);
extern void fn_8009E418(Obj_8004B14C *, int, float);
extern float fn_80185B2C(void);
extern void fn_800B39CC(void *, int, int, int, float, float);
extern int fn_8004A8A4(Obj_8004B14C *, Data_8004B14C *, int);
extern int fn_800B3AC8(void *);
extern void fn_8004A0EC(Obj_8004B14C *, Data_8004B14C *);

void fn_8004B14C(Obj_8004B14C *obj, Data_8004B14C *data) {
    if (data->unk184 != 0 && fn_800B3124(obj->unk64) != 0) {
        int idx = fn_80158AF4(obj->unk98, "hat1");

        if (idx != -1) {
            fn_8009E418(obj, idx, 0.0f);
        }
        data->unk184 = 0;
    }
    switch (data->unkA0) {
    case 0: {
        Prop_8004B14C *p = data->unk4;

        data->unk158 = 0.0f;
        data->unk15C = fn_80185B2C() * data->unk78 + data->unk7C;
        fn_800B39CC(obj->unk64, 2, p->a, p->b, p->c, 0.2f);
        data->unkA0 = 1;
    }
    case 1:
        data->unk158 += lbl_8026A710;
        if (data->unk158 > data->unk15C && fn_8004A8A4(obj, data, 0) != 0) {
            data->unkA0 = 2;
        }
        break;
    case 2:
        if (fn_800B3AC8(obj->unk64) == 0) {
            data->unkA0 = 0;
        }
        break;
    }
    if (obj->unk164 != 0) {
        fn_8004A0EC(obj, data);
    }
}
