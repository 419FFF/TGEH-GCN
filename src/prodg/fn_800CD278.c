#include "common.h"

typedef struct { float m[4][4]; } Mtx_800CD278;
typedef struct { char pad[0x2C]; void *model; } Obj_800CD278;
typedef struct { Obj_800CD278 *obj; void *model; char pad[0x80]; int active; } Bomb_800CD278;
typedef struct { char pad[0x1870]; Bomb_800CD278 bombs[20]; } Work_800CD278;

extern Work_800CD278 *lbl_8026C2BC;
extern void fn_80186980(Mtx_800CD278 *m);
extern Obj_800CD278 *fn_800ADFD8(const char *name);
extern Obj_800CD278 *fn_800AE5E0(const char *name);
extern void fn_8016FFF0(void *model, Mtx_800CD278 *m);
extern void fn_8016FB30(void *model, Mtx_800CD278 *m, int flag);
extern void fn_8016FEC0(void *model);
extern void fn_800056D4(Obj_800CD278 *obj, int flags);
extern int fn_80132F1C(char *buf, const char *fmt, ...);
extern float fn_80185B2C(void);
extern float fn_80185710(float a);
extern float fn_80185758(float a);

void fn_800CD278(void)
{
    char buf[128];
    Mtx_800CD278 m;
    Mtx_800CD278 base;
    Work_800CD278 *work = lbl_8026C2BC;
    int i;

    fn_80186980(&m);
    fn_8016FFF0(fn_800ADFD8("BaseOfTotemPole")->model, &base);
    for (i = 0; i < 20; i++) {
        float radius, angle, height;

        fn_80132F1C(buf, "ScatterBomb%02d", i + 1);
        work->bombs[i].obj = fn_800AE5E0(buf);
        work->bombs[i].model = work->bombs[i].obj->model;
        radius = fn_80185B2C() * 100.0f + 500.0f;
        angle = 2.0f * fn_80185B2C() * 3.14159274f;
        height = fn_80185B2C() * 600.0f + 1000.0f;
        m.m[3][0] = radius * fn_80185710(angle) + base.m[3][0];
        m.m[3][2] = radius * fn_80185758(angle) + base.m[3][2];
        m.m[3][1] = height + base.m[3][1];
        fn_8016FB30(work->bombs[i].model, &m, 0);
        fn_8016FEC0(work->bombs[i].model);
        fn_800056D4(work->bombs[i].obj, 0x30);
        work->bombs[i].active = 1;
    }
}
