#include "common.h"

typedef struct { int obj; int state; float timer; int unkC; int unk10; int anim; int unk18[3]; } Hitter80108134;
typedef struct { int obj; int state; float timer; int unkC; int anim0; int anim1; int unk18; float unk1C; } Cam80108134;
typedef struct { float timer; int state; Hitter80108134 hitter; Cam80108134 cam; } Whack80108134;
typedef struct { char pad0[0x10]; short count; char pad12[6]; } Player80108134;
typedef struct { char pad0[0x10]; Player80108134 *players; } Game80108134;
typedef struct { char pad0[0x2c]; int node; } Obj80108134;
typedef struct { float x, y, z; } Pos80108134;
extern Whack80108134 lbl_80225640;
extern Pos80108134 lbl_8022568C;
extern float lbl_8026A710;
extern int lbl_8026C168;
extern Game80108134 *lbl_8026BEAC;
extern char lbl_801F1E94[];
extern void fn_800B31A8(int, int, int, int, float, float);
extern float fn_800B348C(int);
extern void fn_800B34F4(int, float);
extern void fn_80107AA4(int, const char *);
extern Obj80108134 *fn_800ADFD8(const char *);
extern void fn_8016FFF0(int, float *);
extern void fn_80107E64(Hitter80108134 *);
extern void fn_80107CB8(Cam80108134 *);
extern void fn_80186980(float *);
extern void fn_800041A4(float *, char *, float *);

void fn_80108134(void)
{
    float m[16];

    lbl_80225640.timer += lbl_8026A710;
    switch (lbl_80225640.state) {
    case 0:
        if (lbl_8026BEAC->players[lbl_8026C168].count > 0) {
            lbl_80225640.timer = 0.0f;
            lbl_80225640.state = 1;
            lbl_80225640.cam.unk1C = 0.0f;
            fn_800B31A8(lbl_80225640.cam.anim0, 1, 0, 8, 24.0f, 0.0f);
            lbl_80225640.cam.state = 1;
            fn_800B31A8(lbl_80225640.hitter.anim, 2, 0, 0xffff, 24.0f, 0.0f);
            lbl_80225640.hitter.state = 1;
            lbl_80225640.hitter.timer = 0.0f;
        }
        break;
    case 1: {
        float t;
        if (lbl_8026BEAC->players[lbl_8026C168].count > 0 && lbl_80225640.cam.state == 2) {
            fn_800B31A8(lbl_80225640.cam.anim1, 1, 8, 0xffff, 24.0f, 0.0f);
            lbl_80225640.cam.state = 3;
            lbl_80225640.cam.timer = 0.0f;
        }
        t = fn_800B348C(lbl_80225640.cam.anim1);
        if (t >= 18.0f && t < 30.0f)
            fn_800B34F4(lbl_80225640.cam.anim1, 34.0f);
        if (lbl_80225640.cam.state == 5 && lbl_80225640.hitter.state == 5 && lbl_8026BEAC->players[lbl_8026C168].count > 0) {
            lbl_80225640.state = 0;
            lbl_80225640.hitter.state = 0;
            lbl_80225640.cam.state = 0;
            fn_80107AA4(lbl_80225640.hitter.obj, "WhackStart");
            fn_80107AA4(lbl_80225640.cam.obj, "HitterStart");
            fn_8016FFF0(fn_800ADFD8("WhackCamStart")->node, m);
            lbl_8022568C.x = m[12];
            lbl_8022568C.y = m[13];
            lbl_8022568C.z = m[14];
        }
        break;
    }
    case 2:
        lbl_80225640.state = 0;
        lbl_80225640.hitter.state = 0;
        lbl_80225640.cam.state = 0;
        fn_80107AA4(lbl_80225640.hitter.obj, "WhackStart");
        fn_80107AA4(lbl_80225640.cam.obj, "HitterStart");
        fn_8016FFF0(fn_800ADFD8("WhackCamStart")->node, m);
        lbl_8022568C.x = m[12];
        lbl_8022568C.y = m[13];
        lbl_8022568C.z = m[14];
        break;
    }
    fn_80107E64(&lbl_80225640.hitter);
    fn_80107CB8(&lbl_80225640.cam);
    fn_80186980(m);
    m[12] = lbl_8022568C.x;
    m[13] = lbl_8022568C.y;
    m[14] = lbl_8022568C.z;
    {
        float size[3] = { 1600.0f, 1.3962635f, 2.792527f };
        fn_800041A4(m, lbl_801F1E94, size);
    }
}
