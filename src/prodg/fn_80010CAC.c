#include "common.h"

typedef struct {
    f32 x, y, z;
    u8 padC[0x24];
} Const_80010CAC;

typedef struct {
    u8 pad0[0xC];
    f32 minSpeed;
    f32 speedRange;
    u8 pad14[4];
    f32 dr, dg, db, da;
    f32 dx, dy;
    u8 pad30[8];
    Const_80010CAC consts[4];
} Emitter_80010CAC;

typedef struct {
    u8 pad0[0x54];
    Emitter_80010CAC emitter;
} Data_80010CAC;

typedef struct {
    u8 pad0[0x100];
    Data_80010CAC *data;
} Obj_80010CAC;

extern s32 fn_80010C00(Obj_80010CAC *obj, const char *name, f32 *out);
extern s32 fn_80010C54(Obj_80010CAC *obj, const char *name, s32 *out);
extern int fn_80132F1C(char *buf, const char *fmt, ...);
extern void fn_8015C528(Emitter_80010CAC *e, f32 v);
extern void fn_8015C520(Emitter_80010CAC *e, f32 v);
extern void fn_8015C530(Emitter_80010CAC *e, f32 min, f32 max);
extern void fn_8015C540(Emitter_80010CAC *e, f32 r, f32 g, f32 b, f32 a);
extern void fn_8015C5D0(Emitter_80010CAC *e, f32 x, f32 y);
extern void fn_8015C608(Emitter_80010CAC *e, f32 v);
extern void fn_8015C610(Emitter_80010CAC *e, u32 i, f32 x, f32 y, f32 z);
extern void fn_8015C63C(Emitter_80010CAC *e, f32 v);

void fn_80010CAC(Obj_80010CAC *obj) {
    Data_80010CAC *data = obj->data;
    f32 a, b, c, d;
    char name[32];
    u32 i;

    if (!fn_80010C00(obj, "emittime", &a)) {
        fn_8015C528(&data->emitter, a);
    }
    if (!fn_80010C00(obj, "lifetime", &a)) {
        fn_8015C520(&data->emitter, a);
    }
    a = data->emitter.minSpeed;
    b = data->emitter.minSpeed + data->emitter.speedRange;
    fn_80010C00(obj, "minspeed", &a);
    fn_80010C00(obj, "maxspeed", &b);
    fn_8015C530(&data->emitter, a, b);
    a = data->emitter.dr;
    b = data->emitter.dg;
    c = data->emitter.db;
    d = data->emitter.da;
    fn_80010C00(obj, "dr", &a);
    fn_80010C00(obj, "dg", &b);
    fn_80010C00(obj, "db", &c);
    fn_80010C00(obj, "da", &d);
    fn_8015C540(&data->emitter, a, b, c, d);
    a = data->emitter.dx;
    b = data->emitter.dy;
    fn_80010C00(obj, "dx", &a);
    fn_80010C00(obj, "dy", &b);
    fn_8015C5D0(&data->emitter, a, b);
    if (!fn_80010C00(obj, "G", &a)) {
        fn_8015C608(&data->emitter, a);
    }
    for (i = 0; i < 4; i++) {
        fn_80132F1C(name, "const%u", i);
        if (!fn_80010C54(obj, name, 0)) {
            a = data->emitter.consts[i].x;
            b = data->emitter.consts[i].y;
            c = data->emitter.consts[i].z;
            fn_80132F1C(name, "ax%u", i);
            fn_80010C00(obj, name, &a);
            fn_80132F1C(name, "ay%u", i);
            fn_80010C00(obj, name, &b);
            fn_80132F1C(name, "az%u", i);
            fn_80010C00(obj, name, &c);
            fn_8015C610(&data->emitter, i, a, b, c);
        }
    }
    if (!fn_80010C00(obj, "rate", &a)) {
        fn_8015C63C(&data->emitter, a);
    }
}
